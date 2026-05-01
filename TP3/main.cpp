#include "raylib.h"
#include "Juego.h"
#include <list>
#include <iostream>

int main() {
    InitWindow(1800, 980, "Trabajo 3 - Enzo Serafini");
    InitAudioDevice();
    SetTargetFPS(60);

    Juego juego;

    while (!WindowShouldClose()) {
        juego.Actualizar();

        BeginDrawing();
        juego.Dibujar();

     
        EndDrawing();
    }

    CloseAudioDevice();
    CloseWindow();

  
   

   
    return 0;
}