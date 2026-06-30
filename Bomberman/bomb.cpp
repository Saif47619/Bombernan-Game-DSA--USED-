#include <iostream>
#include <SFML/Graphics.hpp>
#include <queue>
#include <functional>
using namespace sf;
using namespace std;


#include "bomb.hpp"
#include "explosion.hpp"

Bomb::Bomb() : explodeTime(2.f), type(bombBlock)
{
	sprite.setOrigin(-10, -10);
}

void Bomb::Update(const Time deltaTime)
{
	sprite.setPosition(position);

	explodeTime -= deltaTime.asSeconds();
	if (explodeTime <= 0)
		this->Destroy();
}

void Bomb::SetUp()
{
	if (!bombTexture.loadFromFile("res/img/bomb.png"))
	{
		cout << "Load failed! " << endl;
		getchar();
	}
	LoadTexture(bombTexture);
}
    priority_queue<Bomb, vector<Bomb>, function<bool(Bomb, Bomb)>> bombQueue([](const Bomb& b1, const Bomb& b2) {
        return b1.getTimer() > b2.getTimer(); 
    });
    
    void Bomb::placeBomb(Bomb bomb) {
        bombQueue.push(bomb); 
    }

    void handleBombs() {
        Time time;
        while (!bombQueue.empty() && bombQueue.top().getTimer() <= time.asSeconds()) {
            Bomb bomb = bombQueue.top();
            bombQueue.pop();
            bomb.explode();
        }
    }
    