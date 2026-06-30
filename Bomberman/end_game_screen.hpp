#pragma once
#include <iostream>
#include <SFML/Graphics.hpp>
using namespace sf;

class EndGameScreen
{
	Text mainText;									
	Text subText1;									
	Text subText2;									

public:

	void Draw(RenderWindow & window);

	void DisplayPlayer1Win(bool player1win);

	void LoadFont(const Font & font);
};