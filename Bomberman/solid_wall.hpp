#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>

#include "wall.hpp"
using namespace sf;

class SolidWall : public Wall
{
	int type;											
	Texture solid_texture;							
public:
	SolidWall();

	virtual void SetUp() override;
};