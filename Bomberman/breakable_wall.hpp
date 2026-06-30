#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>

#include "wall.hpp"
#include "enum.hpp"
using namespace sf;

class BreakableWall : public Wall
{
	int type;										
	Texture breakable_wall;						
public:
	BreakableWall();

	virtual void SetUp() override;
};