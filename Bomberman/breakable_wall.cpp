#include <iostream>
#include <SFML/Graphics.hpp>

#include "breakable_wall.hpp"
using namespace std;


BreakableWall::BreakableWall()
	:type(breakableBlock) {};

void BreakableWall::SetUp()
{
	if (!breakable_wall.loadFromFile("res/img/bricks.jpg"))
	{
		cout << "Load failed! " << endl;
		getchar();
	}

	LoadTexture(breakable_wall);
}
