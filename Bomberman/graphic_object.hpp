#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>
using namespace sf;

class GraphicObject
{
protected:
	Vector2f position;
	FloatRect collisionBox;
	Sprite sprite;

public:
	 Vector2f GetPosition();

	void SetPosition(const Vector2f & position);

	FloatRect GetCollisionBox();

	void LoadTexture(const Texture & texture);

	void Draw(RenderWindow & window);
};