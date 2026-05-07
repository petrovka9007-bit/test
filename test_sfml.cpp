#include <SFML/Graphics.hpp>
using namespace sf;

int main() {
    RenderWindow window(VideoMode(800, 600), "SFML Sprite");
    Texture texture;
    if (!texture.loadFromFile("bird.png")) return -1; // 32x32 PNG
    Sprite sprite(texture);
    sprite.setPosition(400, 300);

    while (window.isOpen()) {
        Event event;
        while (window.pollEvent(event)) {
            if (event.type == Event::Closed) window.close();
        }
        window.clear(Color::Black);
        window.draw(sprite);
        window.display();
    }
    return 0;
}