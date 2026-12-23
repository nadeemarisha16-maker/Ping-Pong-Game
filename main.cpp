#include "raylib.h"

int player_score = 0;
int cpu_score = 0;


class Ball {
public:
    float x, y;
    int radius, speed_x, speed_y;

    void Draw() {
        DrawCircle(x, y, radius, WHITE);
    }

    void Update() {
        x += speed_x;
        y += speed_y;

        if (y + radius >= GetScreenHeight() || y - radius <= 0) {
            speed_y *= -1;
        }
        if (x + radius >= GetScreenWidth()) {
            cpu_score++;
            ResetBall();
        }
        if (x - radius <= 0) {
            player_score++;
            ResetBall();
        }
    }

    void ResetBall() {
        x = GetScreenWidth() / 2;
        y = GetScreenHeight() / 2;

        int speed_choices[2] = {-1, 1};
        speed_x *= speed_choices[GetRandomValue(0,1)];
        speed_y *= speed_choices[GetRandomValue(0,1)];
    }
};

class Paddle {
public:
    float x, y;
    float width, height;
    int speed;

    void Draw() {
        DrawRectangle(x, y, width, height, WHITE);
    }

    void Update() {
        if (IsKeyDown(KEY_UP)) {
            y = y - speed;
        }
        else if (IsKeyDown(KEY_DOWN)) {
            y = y + speed;
        }

        // Keep rectangle inside the window
        if (y < 0) {
            y = 0;
        }

        if (y > GetScreenHeight() - 120) {
            y = GetScreenHeight() - 120;
        }
    }
};

class CpuPaddle: public Paddle {
public:
    void Update(int ball_y) {
        if (y + height / 2 > ball_y) {
            y = y - speed;
        }
        if (y + height / 2 <= ball_y) {
            y = y + speed;
        }
        // Keep rectangle inside the window
        if (y < 0) {
            y = 0;
        }

        if (y > GetScreenHeight() - 120) {
            y = GetScreenHeight() - 120;
        }
    }
};

Ball ball;
Paddle player;
CpuPaddle cpu;


int main()
{
    // Window dimensions
    const int screenWidth = 1000;
    const int screenHeight = 800;

    InitWindow(screenWidth, screenHeight, "MY PING-PONG Game");
    SetTargetFPS(60);


    // Ball
    ball.radius = 20;
    ball.x = screenWidth / 2;
    ball.y = screenHeight / 2;
    ball.speed_x = 6;
    ball.speed_y = 6;

    // Paddles
    player.width = 25;
    player.height = 120;
    player.x = 10;
    player.y = 350;
    player.speed = 6;

    // CPU paddle
    cpu.width = 25;
    cpu.height = 120;
    cpu.x = 960;
    cpu.y = 350;
    cpu.speed = 6;

    while (!WindowShouldClose()) {

        BeginDrawing();

        // Update
        ball.Update();
        player.Update();
        cpu.Update(ball.y);

        if (CheckCollisionCircleRec(Vector2{ball.x, ball.y}, ball.radius, Rectangle{player.x, player.y, player.width, player.height})) {
            ball.speed_x *= -1;
        }
        if (CheckCollisionCircleRec(Vector2{ball.x, ball.y}, ball.radius, Rectangle{cpu.x, cpu.y, cpu.width, cpu.height})) {
            ball.speed_x *= -1;
        }

        ClearBackground(BLACK);

        ball.Draw();
        player.Draw();
        cpu.Draw();

        DrawLine(screenWidth / 2, 0, screenWidth / 2, screenHeight, WHITE);

        DrawText("MY PING-PONG Game", 340, 70, 30, WHITE);

        DrawCircle(screenWidth / 2, screenHeight / 2, 20, WHITE);

        DrawText(TextFormat("%i", player_score), screenWidth / 4 - 20, 20, 70, WHITE);
        DrawText(TextFormat("%i", cpu_score), 3 * screenWidth / 4 - 20, 20, 70, WHITE);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}

