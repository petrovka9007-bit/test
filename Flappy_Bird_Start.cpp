#include <SFML/Graphics.hpp>
#include <iostream>

using namespace std;
using namespace sf;

class Animation {
    private:
        Vector2u imageCount;
        Vector2u currentImage;

        float totalTime;
        float switchTime;
        
    public:
        IntRect uvRect;

        Animation(Texture* texture, Vector2u imageCount, float swithTime){
            this->imageCount = imageCount;
            this->switchTime = swithTime;
            totalTime = 0.0f;
            currentImage.x = 0;
            currentImage.y = 0;

            uvRect.width = texture->getSize().x / float(imageCount.x);
            uvRect.height = texture->getSize().y / float(imageCount.y);
            uvRect.left = 0;
            uvRect.top = 0;

        }
        void Update(int row, float deltaTime){

            currentImage.y = row;
            totalTime += deltaTime;

            if (totalTime >= switchTime){
                totalTime -= switchTime;
                currentImage.x++;
                if (currentImage.x >= imageCount.x){
                    currentImage.x = 0;
                }
            }
            uvRect.left = currentImage.x * uvRect.width;
            uvRect.top = currentImage.y * uvRect.height;
        }
};

class Pipe {
    private:
        Sprite upperSprite;
        Sprite loweSprite;
    
    public:
      
        Pipe(Texture& texture, float xPos, float gapY, float gapHeight) {
         
            upperSprite.setTexture(texture);
            upperSprite.setPosition(xPos,-100); 
            upperSprite.setScale(1, gapY / texture.getSize().y); 

       
            loweSprite.setTexture(texture);
            float lowerY = gapY + gapHeight; 
            loweSprite.setPosition(xPos, lowerY);
            float lowerHeight = 800 - lowerY; 
            loweSprite.setScale(1, lowerHeight / texture.getSize().y); 
        }
    
        void move(float offsetX, float offsetY) {
        upperSprite.move(offsetX, offsetY);
        loweSprite.move(offsetX, offsetY);
        }
    
        Sprite& getUpperSprite(){
            return upperSprite;
        }

        Sprite& getLowerSprite(){
            return loweSprite;
        }

        bool checkCollision(const Sprite& bird) const {
            sf::FloatRect birdBounds = bird.getGlobalBounds();
            birdBounds.left += 4;   // Уменьшаем область на 4 пикселя с каждой стороны
            birdBounds.top += 4;
            birdBounds.width -= 8;
            birdBounds.height -= 8;
            return birdBounds.intersects(upperSprite.getGlobalBounds()) ||
                   birdBounds.intersects(loweSprite.getGlobalBounds());
        }
    
        ~Pipe() {}
    };

int main() {
    RenderWindow window(VideoMode(800, 600), "SFML Sprite");

    Texture texture;
    if (!texture.loadFromFile("Birdanim.png")) return -1; 
    Sprite sprite(texture);
    Vector2f birdPos(400, 300);
    sprite.setPosition(birdPos);

    Vector2f velocity(0, 0);
    float speedJump = 0;
    float gravity = 0.05;

    Texture pipeTexture;
    if (!pipeTexture.loadFromFile("Pipe.png")) {
        return -1;
    }
    vector<Pipe> pipes;
    pipes.push_back(Pipe(pipeTexture, 800, 200, 200));

    Time timeSinceLastPipe = Time::Zero;
    Time pipeSpawnInterval = seconds(2.0);

    Animation animation(&texture, Vector2u(4,1), 0.3f);

    Clock clock;
    float deltaTime = 0.0f;

    while (window.isOpen()) {
        Event event;
        deltaTime = clock.restart().asSeconds();

        for ( Pipe& pipe : pipes) {
            sf::FloatRect upperBounds = pipe.getUpperSprite().getGlobalBounds();
            sf::FloatRect lowerBounds = pipe.getLowerSprite().getGlobalBounds();
            std::cout << "Upper pipe bounds: " << upperBounds.width << "x" << upperBounds.height << std::endl;
            std::cout << "Lower pipe bounds: " << lowerBounds.width << "x" << lowerBounds.height << std::endl;
            sf::FloatRect birdBounds = sprite.getGlobalBounds();
            std::cout << "Bird bounds: " << birdBounds.width << "x" << birdBounds.height << std::endl;
        }
        
        while (window.pollEvent(event)) {
            if (event.type == Event::Closed) {
                window.close();
             }  else if (event.type == Event::KeyPressed && event.key.code == Keyboard::Space) {
             speedJump = -100;
         }
    }
    timeSinceLastPipe += seconds(deltaTime);
    if (timeSinceLastPipe >= pipeSpawnInterval) {
        float gapY = 150 + (rand() % 301); 
        pipes.push_back(Pipe(pipeTexture, 800, gapY, 200));
        timeSinceLastPipe = Time::Zero;
    }
        animation.Update(0, deltaTime);
        sprite.setTextureRect(animation.uvRect);
        if (birdPos.x < 16) birdPos.x = 16;
        if (birdPos.x > 784) birdPos.x = 784;
        if (birdPos.y < 16) birdPos.y = 16;
        if (birdPos.y > 550) birdPos.y = 550;

        velocity.x += -0.001 * deltaTime;
        velocity.y += (gravity + speedJump) * deltaTime;
        birdPos.y += velocity.y;
        speedJump = 0; 

        for (Pipe& pipe : pipes) {
            pipe.move(-100 * deltaTime, 0); 
        }
        for (auto it = pipes.begin(); it != pipes.end();) {
            if (it->getUpperSprite().getPosition().x < -30) { 
                it = pipes.erase(it); 
            } else {
                ++it;
            }
        }
        for ( Pipe& pipe : pipes) {
            if (pipe.checkCollision(sprite)) {
                window.close();
                std::cout << "Game Over! Press Enter to exit..." << std::endl;
                std::cin.get();
            }
        }
        sprite.setPosition(birdPos);
        window.clear(Color::Black);
        window.draw(sprite);
        for (Pipe& pipe : pipes) {
            window.draw(pipe.getUpperSprite());
            window.draw(pipe.getLowerSprite());
        }
        window.display();
    }
    return 0;
}