#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>

#include "block.hpp"
using namespace sf;
using namespace std;

class Explosion : public Block
{
	int type;										
	float flameTime;								
	Texture explosionTexture;					
    int fireCount;

public:
	Explosion();

    void startExplosion(const Explosion& explosion);
    void createFireSprite(Vector2f position, Texture& fireTexture, vector<Sprite>& fireSprites, int range);

	void Update(const Time deltaTime) override;

	virtual void SetUp() override;
	int getFireCount() const { return fireCount; }
};
