#ifndef CAVE_H
#define CAVE_H
#include <vector>
class Cave {
private:
	std::vector<std::vector<bool>> g;
	int w, h, b, d;
public:Cave(int w, int h, int b, int d, float c);
	  void step();
	  void show();
};
#endif
