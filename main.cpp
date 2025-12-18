#include "cave.h"
#include <iostream>

int main() {
    int w, h, b, d; float c;
    std::cout << "Width: "; std::cin >> w;
    std::cout << "Height: "; std::cin >> h;
    std::cout << "Birth limit: "; std::cin >> b;
    std::cout << "Death limit: "; std::cin >> d;
    std::cout << "Initial chance (%): "; std::cin >> c;

    Cave cave(w, h, b, d, c / 100);
    std::cout << "\n Cave initialization:\n \n"; cave.show();
    for (int i = 0;i < 2;i++) {
        cave.step();
        std::cout << "\n Iteration " << i + 1 << ":\n \n"; cave.show();
    }
    return 0;
}
