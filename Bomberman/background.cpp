#include <iostream>
#include <SFML/Graphics.hpp>

#include "background.hpp"
using namespace std;


Background::Background()
	: type(backgroundBlock) {};

void Background::SetUp()
{
	if (!backgroundTexture.loadFromFile("res/img/background.png"))
	{
		cout << "Load failed! " << endl;
		getchar();
	}

	LoadTexture(backgroundTexture);
}
