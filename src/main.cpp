#include<raylib.h>
#include <string>

void Init();
void Update();
void Draw();
void Unload();

std::string name = "Falling Sand";
int windowWidth =  800;
int windowHeight = 400;

void Init() {
    InitWindow(windowWidth, windowHeight, name.c_str());
}

void Update() {}
void Draw() {
    BeginDrawing();

    ClearBackground(WHITE);

    EndDrawing();
}
void Unload() {}

int main() {
    Init();
    while (!WindowShouldClose()) {
        Update();
        Draw();
    }
    Unload();
    return 0;
}
