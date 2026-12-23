# Ping Pong Game

A simple 2D Ping Pong game built using **C++ and raylib**. The game features a player-controlled paddle, a CPU opponent, a bouncing ball, and a scoring system.

<img width="491" height="416" alt="Screenshot 2026-12-23 091943" src="https://github.com/user-attachments/assets/48c0a073-d3c7-4e5e-aa19-46c21fa6baf1" />


## 🎮 Gameplay

- Control the player's paddle using the **UP** and **DOWN arrow keys**.
- The CPU paddle automatically follows the ball.
- The ball bounces off the top and bottom walls.
- Score points when the ball passes the opponent's side.
- The ball resets to the center after each point, with a randomized direction.

## 🛠️ Technologies Used

- **C++** – Main programming language.
- **raylib** – Graphics, rendering, keyboard input, and collision detection.

## 📚 Concepts Practiced

This project helped me practice and apply several C++ concepts:

- **Object-Oriented Programming (OOP):** Created classes for the Ball and paddles.
- **Inheritance:** Used a `CpuPaddle` class derived from the `Paddle` class.
- **Functions and Methods:** Organized game logic into separate methods such as `Draw()` and `Update()`.
- **Collision Detection:** Used raylib's collision detection functions to handle ball and paddle interactions.
- **Randomization:** Used random values to change the ball's direction after scoring.
- **Game Loop:** Implemented continuous updates and rendering using raylib.

## ▶️ How to Run

1. Clone or download this repository.
2. Make sure you have a C++ compiler and raylib installed.
3. Open the project in your preferred C++ IDE.
4. Configure the project to link against raylib.
5. Build and run the program.

## 🎯 Future Improvements

Some features I may explore adding in the future:

- A start screen and game-over screen.
- A winning score condition.
- Improved ball and paddle collision physics.
- Adjustable difficulty levels.
- Sound effects.

## 👩‍💻 About

This project was created as part of my journey learning C++ and game development. It gave me an opportunity to practice object-oriented programming and apply programming concepts in a small interactive game.


