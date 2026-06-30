#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>

#include "graphic_object.hpp"
#include "enum.hpp"
using namespace sf;

class Block : public GraphicObject
{
public:
	int type;											
	bool destroyed = false;								
	bool exploded = false;								

	virtual void Update(const Time deltaTime);

	virtual void SetUp() = 0;

	void Explode() { exploded = true; };

	void Destroy() { destroyed = true; };

	bool IsDestroyed() { return destroyed; };

	bool IsExploded() { return exploded; };
};