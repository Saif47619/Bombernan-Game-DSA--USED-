#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp> 

#include "player.hpp"
#include "map.hpp"
#include "end_game_screen.hpp"
using namespace std;
using namespace sf;

class Game
{
	RenderWindow window;										
	Vector2f windowSize;										
	Player player1{"Player 1"};										
	Player player2{"Player 2"};										
	Map map;														
	EndGameScreen endGameScreen;									
	Font font;					
	Music backgroundMusic;
	bool isOver;													
	bool once = true;												

public:
	Game();

	void Update(const Time deltaTime);

	void Draw();

	void Play();

	void PlayAgain();
};
    //// Player event structure to represent different actions
    //struct PlayerEvent {
    //    enum EventType {
    //        BOMB_PLACEMENT,
    //        BOMB_EXPLOSION,
    //        PLAYER_DEATH
    //        // Add more event types as needed
    //    } type;
    //    Bomb bomb;
    //    Player player;
    //};
    