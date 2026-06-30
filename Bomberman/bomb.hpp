#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>

#include "block.hpp"
using namespace sf;

class Bomb : public Block
{
	int type;									
	float explodeTime;							
	Texture bombTexture;					
    int timer; 

public:
	Bomb();
    void placeBomb(Bomb bomb);

	virtual void Update (const Time deltaTime) override;
    int getTimer() const { return timer; }
    void explode() {}
	virtual void SetUp() override;

};
