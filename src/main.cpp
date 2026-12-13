#include <raylib.h>
#include "car.hpp"

// class Car
// {
// public:
//     Car()
//     {
//         position.x = 400;
//         position.y = 400;
//         image = LoadTexture("car.png");
//     }
//     ~Car()
//     {
//         UnloadTexture(image);
//     }

//     void draw()
//     {
//         DrawTextureEx(image, position, 0.1f, 0.2f, WHITE);
//     }
//     void update()
//     {
//         if (IsKeyDown(KEY_UP))
//         {
//             if (position.y < 0)
//             {
//                 position.y = GetScreenHeight() - 10;
//             }
//             position.y -= 1;
//         }
//         if (IsKeyDown(KEY_DOWN) && GetScreenHeight() > position.y)
//         {
//             position.y += 1;
//         }
//         if (IsKeyDown(KEY_LEFT))
//         {
//             if (position.x < 0)
//             {
//                 position.x = GetScreenWidth() - 10;
//             }

//             position.x -= 1;
//         }
//         if (IsKeyDown(KEY_RIGHT) && GetScreenWidth() > position.x)
//         {
//             position.x += 1;
//         }
//     };

//     private:
//         Vector2 position;
//         Texture2D image;
//     };




    int main()
    {
        
        

        InitWindow(600, 700, "Space Invader");
        SetTargetFPS(200);
        car p1(100,200);
        car p2(400,200);
        // Game Loop
        while (WindowShouldClose() == false)
        {

            // 1. Updating Positions And E handling
            p1.Update();
            p2.Update();

            // 2. Drawing
            BeginDrawing();
            ClearBackground(BLUE);
            p1.draw();
            p2.draw();
            

            EndDrawing();
        }

        CloseWindow();
        return 0;
    };