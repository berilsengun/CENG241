#include <iostream>

namespace Classroom {
    void print() {
        std::cout << "Welcome to the Classroom\n";
        std::cout << "Lesson starts at nine\n";
    }
}

namespace Cafeteria {
    void print() {
        std::cout << "Welcome to the Cafeteria\n";
        std::cout << "Today's menu is soup\n";
    }
}

int main() {
    Classroom::print();
    Cafeteria::print();
}
