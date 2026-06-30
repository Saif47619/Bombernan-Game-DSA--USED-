#include <iostream>
#include "graphic_object.hpp"
using namespace sf;



Vector2f GraphicObject::GetPosition()
{
	return this->position;
}

void GraphicObject::SetPosition(const Vector2f & position)
{
	this->position = position;
}

FloatRect GraphicObject::GetCollisionBox()
{
	return this->collisionBox;
}

void GraphicObject::LoadTexture(const Texture & texture)
{
	sprite.setTexture(texture);
}

void GraphicObject::Draw(RenderWindow & window)
{
	window.draw(sprite);
}
