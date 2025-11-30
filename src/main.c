#include "raylib.h"

#define WIDTH 1366
#define HEIGHT 768

void UpdateDrawFrame(void);     

int main()
{
    InitWindow(WIDTH, HEIGHT, "raylib [core] example - basic window");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(BLACK);
            DrawText("hello world", GetScreenWidth()/2.f, GetScreenHeight()/2.f, 24, WHITE);
        EndDrawing();
    }
    CloseWindow();    
    return 0;
}
