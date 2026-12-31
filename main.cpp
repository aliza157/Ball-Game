#include <iostream>
#include <raylib.h>
using namespace std;

int main(){

    int ballX = 400;
    int ballY = 400;

    Color green = {20, 160, 133, 255};

    // Initialize the window
    InitWindow(800, 800, "My first raylib game");
    SetTargetFPS(90); // Set the target frames per second

    // Game loop
    while(!WindowShouldClose()){
    
    //1.event handling
    //2.update
    if(IsKeyDown(KEY_RIGHT)) 
    ballX+=3;
    if(IsKeyDown(KEY_LEFT)) 
    ballX-=3;
    if(IsKeyDown(KEY_UP)) 
    ballY-=3;
    if(IsKeyDown(KEY_DOWN)) 
    ballY+=3;

    //3.draw
    BeginDrawing();
    ClearBackground(green);
    DrawCircle(ballX, ballY, 20, WHITE);
    
    EndDrawing();
    }

    // Close the window
    CloseWindow();

    return 0;
}