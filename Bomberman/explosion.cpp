#include <iostream>
#include <SFML/Graphics.hpp>
#include <stack>

#include "explosion.hpp"
using namespace sf;
using namespace std;

Explosion::Explosion() : flameTime(1.f)
{
	collisionBox.top = this->GetPosition().y;
	collisionBox.left = this->GetPosition().x;
	collisionBox.width = 64;
	collisionBox.height = 64;

	sprite.setOrigin(-10, -10);
}

void Explosion::Update(const Time deltaTime)
{
	sprite.setPosition(position);

	flameTime -= deltaTime.asSeconds();
	if (flameTime <= 0)
		this->Explode();
}

void Explosion::SetUp()
{
	if (!explosionTexture.loadFromFile("res/img/flame.png"))
	{
		cout << "Load failed! " << endl;
		getchar();
	}

	LoadTexture(explosionTexture);
}

void Explosion::createFireSprite(Vector2f position, Texture& fireTexture, vector<Sprite>& fireSprites, int range)
{
    fireSprites.clear();

    Sprite centerSprite;
    centerSprite.setTexture(fireTexture);
    centerSprite.setPosition(position); 
    fireSprites.push_back(centerSprite);

    for (int i = 1; i <= range; ++i)
    {
        Sprite upSprite;
        upSprite.setTexture(fireTexture);
        upSprite.setPosition(position.x, position.y - i * 48); 
        fireSprites.push_back(upSprite);

        Sprite downSprite;
        downSprite.setTexture(fireTexture);
        downSprite.setPosition(position.x, position.y + i * 48);
        fireSprites.push_back(downSprite);

        Sprite leftSprite;
        leftSprite.setTexture(fireTexture);
        leftSprite.setPosition(position.x - i * 48, position.y);
        fireSprites.push_back(leftSprite);

        Sprite rightSprite;
        rightSprite.setTexture(fireTexture);
        rightSprite.setPosition(position.x + i * 48, position.y);
        fireSprites.push_back(rightSprite);
    }

}

vector<Sprite> fireSprites;

 void Explosion::startExplosion(const Explosion& explosion) {
     for (int i = 0; i < explosion.getFireCount(); i++) {
         createFireSprite(position,explosionTexture, fireSprites, 4);
     }
 }
    
 void clearExplosionSprites() {
     while (!fireSprites.empty()) {
         fireSprites.pop_back(); 
     }
 }