#include "cave.h"
#include <iostream>
#include <random>
Cave::Cave(int w, int h, int b, int d, float c) :w(w), h(h), b(b), d(d) {
    g.resize(h, std::vector<bool>(w));
    std::mt19937 gen(std::random_device{}());
    std::uniform_real_distribution<> r(0, 1);
    for (int y = 0;y < h;y++)
        for (int x = 0;x < w;x++)
            g[y][x] = r(gen) < c;
}
void Cave::step() {
    auto ng = g;

    for (int y = 0; y < h; y++) {
        for (int x = 0; x < w; x++) {
            int n = 0;
            for (int dy = -1; dy <= 1; dy++) {
                for (int dx = -1; dx <= 1; dx++) {
                    if (dx == 0 && dy == 0) continue;
                    int nx = x + dx;
                    int ny = y + dy;

                    if (nx >= 0 && nx < w && ny >= 0 && ny < h && g[ny][nx]) {
                        n++;
                    }
                }
            }
            if (g[y][x]) {
                ng[y][x] = n >= d;
            }
            else {
                ng[y][x] = (n > b);
            }
        }
    }

    g = ng;

}
void Cave::show() {
    for (auto& r : g) {
        for (auto c : r)
            std::cout << (c ? "▓▓" : "░░");
            std::cout << '\n';
    }
}
