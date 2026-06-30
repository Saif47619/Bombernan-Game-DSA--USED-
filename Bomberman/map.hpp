#pragma once

#include <iostream>
#include <vector>
#include <fstream>
#include <SFML/Graphics.hpp>

#include "block.hpp"
using namespace sf;

class Map
{
	unsigned int gameMap[11][15];						

public:
	int tileSize;										
	Block * blocks[11][15];								

	Map();			

	~Map();

	void LoadTiles();

	void Update(const Time deltaTime);

	void Draw(RenderWindow & window);

	void LoadFromFile();
};


