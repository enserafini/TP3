#include "raylib.h"
#include "ParteDeTren.h"
#include <list>
#include <iostream>
using namespace std;

class Juego
{
private:
    float anchoTren;
    float x,y;
    Vector2 posicion[3];
    float pisos[3];
    ParteDeTren locomotora;
    list<ParteDeTren> vagones;
public:
    Juego();
    void Dibujar();
    void Actualizar();
    void ChequearBordes();
};
