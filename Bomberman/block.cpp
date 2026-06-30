#include <iostream>
#include <SFML/Graphics.hpp>

#include "block.hpp"
using namespace sf;

void Block::Update(const Time deltaTime)
{
	sprite.setPosition(position);
}
