#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <set>
using namespace std;

struct Specialization {
    string spec;
    explicit Specialization(string new_spec) {
        spec = new_spec;
    }
};
struct Course {
    string c;
    explicit Course(string new_c) {
        c = new_c;
    }
};
struct Week {
    string w;
    explicit Week(string new_w) {
        w = new_w;
    }
};


struct LectureTitle {
    string specialization;
    string course;
    string week;
    LectureTitle (Specialization new_spec, Course new_c, Week new_w ) {
        specialization = new_spec.spec;
        course = new_c.c;
        week = new_w.w;
    }
  };

int main(){
    LectureTitle title(
        Specialization("C++"),
        Course("White belt"),
        Week("4th")
    );
    return 0;
}