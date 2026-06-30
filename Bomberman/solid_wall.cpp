#include <iostream>
#include <SFML/Graphics.hpp>

#include "solid_wall.hpp"
#include "block.hpp"
using namespace std;

SolidWall::SolidWall()
	:type(solidBlock) {};

void SolidWall::SetUp()
{
	if (!solid_texture.loadFromFile("res/img/SolidBlock.png"))
	{
		cout << "Load failed! " << endl;
		getchar();
	}

	LoadTexture(solid_texture);
}
