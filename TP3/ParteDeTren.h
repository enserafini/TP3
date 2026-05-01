#pragma once
#include "raylib.h"

class ParteDeTren
{
private:
	Texture2D texturaLocomotora, texturaVagon;
	Vector2 posicion, origin;
	Rectangle sourceLocomotora ,sourceVagon, destLocomotora, destVagon;
	float rotation;
	Color color;
	
	bool esLocomotora;
	int numero;
public:
	ParteDeTren();
	ParteDeTren(bool, Vector2);
	ParteDeTren(bool, int, Vector2);
	void Dibujar();
	void Actualizar();
	float GetAnchoLocomotora();
	float GetAnchoVagon();
	float GetPosicionX();
	void BajarPiso(float, float);
};

