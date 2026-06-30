#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>

#include "graphic_object.hpp"
#include "enum.hpp"
#include "bomb.hpp"
#include "map.hpp"
using namespace sf;
using namespace std;


class Player : public GraphicObject
{
	Vector2f velocity;										
	Vector2f defaultVelocity;								
	States playerState;											
	string name;											
	bool canGoUp, canGoDown, canGoLeft, canGoRight;				
	float timeSinceBomb, bombCooldown;							

public:
	Texture texture_p1, texture_p2;							
	int bombPlaced;												
	bool killed = false;										
	
	Player(string name);

	void MoveWSAD(const Time & deltaTime, Map & map);

	void MoveArrows(const Time & deltaTime, Map & map);

	void GoUp(const Time & deltaTime, Map & map);

	void GoDown(const Time & deltaTime, Map & map);

	void GoLeft(const Time & deltaTime, Map & map);

	void GoRight(const Time & deltaTime, Map & map);

	void ForbidGoingLeft() { canGoLeft = false; };

	void ForbidGoingRight() { canGoRight = false; };

	void ForbidGoingDown() { canGoDown = false; };

	void ForbidGoingUp() { canGoUp = false; };

	void AllowGoingLeft() { canGoLeft = true; };

	void AllowGoingRight() { canGoRight = true; };

	void AllowGoingDown() { canGoDown = true; };

	void AllowGoingUp() { canGoUp = true; };

	void Update(const Time deltaTime);

	void UpdateSprite();

	void UpdateCollisionBox();

	void CheckForCollisions(const Time & deltaTime, Map & map);

	bool IsKilled() { return killed; };

	void Kill() { killed = true; };
	
	void SaveToFile(bool param);
	void placeBomb(vector<Bomb>& bombs, Texture& bombTexture);
};