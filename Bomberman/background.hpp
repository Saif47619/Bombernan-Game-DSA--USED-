#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>

#include "wall.hpp"
using namespace sf;

class Background : public Wall
{	
	int type;														
	Texture backgroundTexture;									

public:
	Background();

	virtual void SetUp() override;
};