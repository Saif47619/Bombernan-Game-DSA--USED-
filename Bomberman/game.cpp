#include <iostream>
#include <vector>
#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>

#include "game.hpp"
#include "player.hpp"
#include "map.hpp"
#include "solid_wall.hpp"
#include "breakable_wall.hpp"
#include "bomb.hpp"
#include "end_game_screen.hpp"
using namespace sf;
using namespace std;

Game::Game()
{
	windowSize.x = 960;
	windowSize.y = 700;
	window.create(VideoMode(windowSize.x, windowSize.y), "Bomberman");

	window.setFramerateLimit(60);

	player1.SetPosition(Vector2f( 96, 96));
	player2.SetPosition(Vector2f( 864, 604));

	isOver = false;
}

void Game::Update(const Time deltaTime)
{
	map.Update(deltaTime);
	player1.Update(deltaTime);
	player2.Update(deltaTime);
}

void Game::Draw()
{
	map.Draw(window);
	player1.Draw(window);
	player2.Draw(window);

	if (isOver)
		endGameScreen.Draw(window);
}
void Game::Play()
{
    if (!backgroundMusic.openFromFile("res/sound/game.wav")) {
        cerr << "Error: Could not load background music!" << endl;
        return;
    }
    backgroundMusic.setLoop(true);
    backgroundMusic.setVolume(50);
    backgroundMusic.play();

    if (!backgroundMusic.getStatus() == Music::Playing) {
        backgroundMusic.play();
    }

    SoundBuffer deathSoundBuffer;
    if (!deathSoundBuffer.loadFromFile("res/sound/hurt.wav")) {
        cerr << "Error: Could not load death sound effect!" << endl;
        return;
    }
    Sound deathSound;
    deathSound.setBuffer(deathSoundBuffer);

    Clock clock;
    Time time;

    if (!font.loadFromFile("res/fonts/Cat.ttf")) {
        cout << "Load failed!" << endl;
        getchar();
        return;
    } else {
        endGameScreen.LoadFont(font);
    }

    if (!player1.texture_p1.loadFromFile("res/img/bomberman1.png")) {
        cout << "Load failed!" << endl;
        getchar();
        return;
    }
    if (!player2.texture_p2.loadFromFile("res/img/bomberman2.png")) {
        cout << "Load failed!" << endl;
        getchar();
        return;
    }


    player1.LoadTexture(player1.texture_p1);
    player2.LoadTexture(player2.texture_p2);
    map.LoadFromFile();
    map.LoadTiles();

    while (window.isOpen()) {
        Event event;
        while (window.pollEvent(event)) {
            if (event.type == Event::Closed || event.key.code == Keyboard::Escape)
                window.close();

            if (isOver) {
                if (player2.IsKilled() && once) {
                    player1.SaveToFile(true);
                    player2.SaveToFile(false);
                } else if (player1.IsKilled() && once) {
                    
                    player2.SaveToFile(true);
                    player1.SaveToFile(false);
                }

                once = false;

                if (event.type == Event::KeyPressed && event.key.code == Keyboard::R) {
                    PlayAgain(); backgroundMusic.play();
                }
                else if (event.type == Event::KeyPressed && event.key.code == Keyboard::Escape)
                    window.close();
            }
        }

        window.clear(Color::Black);
        time = clock.restart();

        if (!isOver) {
            player1.MoveWSAD(time, map);
            player2.MoveArrows(time, map);

            if (player1.IsKilled()) {
                isOver = true;
                backgroundMusic.pause();
                deathSound.play(); 
                endGameScreen.DisplayPlayer1Win(false);
            } else if (player2.IsKilled()) {
                isOver = true;
                backgroundMusic.pause();
                deathSound.play(); 
                endGameScreen.DisplayPlayer1Win(true);
            }
        }

        Update(time);
        Draw();
        window.display();
    }
}

void Game::PlayAgain()
{


	isOver = false;
   

	map.LoadFromFile();
	map.LoadTiles();

	player1.SetPosition(Vector2f(96, 96));
	player2.SetPosition(Vector2f(864, 604));

	player1.killed = false;
	player2.killed = false;

	player1.bombPlaced = 0;
	player2.bombPlaced = 0;
    

	once = true;
}

    //// Include necessary header for queue
    //#include <queue>
    //
    //// Queue to manage player events like bomb placement, explosion, etc.
    //queue<PlayerEvent> eventQueue;
   
    //void Player::placeBomb(vector<Bomb>& bombs, Texture& bombTexture)
    //{
  

    //    Bomb bomb;
    //    Vector2f v =  sprite.getPosition(); // Place bomb at the player's current position
    //    //bomb.setTexture(bombTexture);          // Assign texture to the bomb
    //    bomb.SetUp();
    //    //bomb.startTimer();                     // Start the timer for the bomb to explode

    //    bombs.push_back(bomb); // Add bomb to the list of bombs
    //    bombPlaced++;          // Increase the bomb count

    //    cout << "Bomb placed at position: " << v.x << ", " << v.y << endl;
    //}

    //
    //void handleEvent(const PlayerEvent& event) {
    //    switch (event.type) {
    //    case PlayerEvent::BOMB_PLACEMENT:
    //        Bomb b;
    //        placeBomb(b);
    //        break;
    //    case PlayerEvent::BOMB_EXPLOSION:
    //        handleBombs();
    //        break;
    //    case PlayerEvent::PLAYER_DEATH:
    //        handlePlayerDeath(event.player);
    //        break;
    //        // Other events can be handled here
    //    }
    //}

    //// Function to handle event processing (space, right shift, bomb placement, etc.)
    //void processEvents() {
    //    while (!eventQueue.empty()) {
    //        PlayerEvent event = eventQueue.front();
    //        eventQueue.pop();
    //        handleEvent(event);
    //    }
    //}
    //
   
    //