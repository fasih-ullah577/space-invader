#include "car.hpp"
#include <raylib.h>


car::car(int x,int y){
        position.x =x;
        position.y =y;
        image = LoadTexture("car.png");
}

car::~car(){
    UnloadTexture(image);
}

void car::draw(){
    DrawTextureEx(image, position, 0.1f, 0.2f, WHITE);
}
void car::Update(){
     if (IsKeyDown(KEY_UP))
        {
            if (position.y < 0)
            {
                position.y = GetScreenHeight() - 10;
            }
            position.y -= 1;
        }
        if (IsKeyDown(KEY_DOWN) && GetScreenHeight() > position.y)
        {
            position.y += 1;
        }
        if (IsKeyDown(KEY_LEFT))
        {
            if (position.x < 0)
            {
                position.x = GetScreenWidth() - 10;
            }

            position.x -= 1;
        }
        if (IsKeyDown(KEY_RIGHT) && GetScreenWidth() > position.x)
        {
            position.x += 1;
        }
};