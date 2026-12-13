#pragma once 
#include <raylib.h>


class car{
    public:
    car(int x, int y);
    ~car();
    void draw();
    void Update();

    private:
    Texture2D image;
    Vector2 position;    
};