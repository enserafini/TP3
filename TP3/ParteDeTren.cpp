#include "ParteDeTren.h"
#include <iostream>

int vagones = 1;

ParteDeTren::ParteDeTren() {
	esLocomotora = false;
	posicion = { 0, 0 };
	numero = -1;
	


}

ParteDeTren::ParteDeTren(bool esLoc, Vector2 pos) {
	esLocomotora = esLoc;
	posicion = pos;
	numero = -1;
	texturaLocomotora = LoadTexture("assets/texturas/locomotora.png");
	sourceLocomotora = { 0,0,(float)texturaLocomotora.width, (float)texturaLocomotora.height };
	destLocomotora = { pos.x,pos.y,(float)texturaLocomotora.width,(float)texturaLocomotora.height };
	origin = { 0,0 };
	rotation = 0.0f;
	color = RAYWHITE;
}

ParteDeTren::ParteDeTren(bool esLoc, int num, Vector2 pos) {
	esLocomotora = esLoc;
	posicion = pos;
	numero = num;
	texturaVagon = LoadTexture("assets/texturas/vagon.png");
	sourceVagon = { 0,0,(float)texturaVagon.width, (float)texturaVagon.height };
	destVagon = { pos.x,pos.y,(float)texturaVagon.width,(float)texturaVagon.height };
	origin = { 0,0 };
	rotation = 0.0f;
	color = RAYWHITE;
}

void ParteDeTren::Dibujar() {
	if (esLocomotora) {
	DrawTexturePro(texturaLocomotora, sourceLocomotora, destLocomotora, origin, rotation, color);
	}
	else {
		DrawTexturePro(texturaVagon, sourceVagon, destVagon, origin, rotation, color);
		DrawText(TextFormat("%i", numero), destVagon.x + 70, destVagon.y + 15, 20, GREEN);
	}
}

void ParteDeTren::Actualizar() {
	if (IsKeyDown(KEY_A) || IsKeyDown(KEY_LEFT)) {
		posicion.x -= 5;
	} 
	if (IsKeyDown(KEY_D) || IsKeyDown(KEY_RIGHT)) {
		posicion.x += 5;
	}
	destVagon.x = posicion.x;
	destLocomotora.x = posicion.x;
	destVagon.y = posicion.y;
	destLocomotora.y = posicion.y;

}


float ParteDeTren::GetAnchoLocomotora() {
	return texturaLocomotora.width;
}

float ParteDeTren::GetAnchoVagon() {
	return texturaVagon.width;
}

float ParteDeTren::GetPosicionX() {
	return destLocomotora.x;
}

void ParteDeTren::BajarPiso(float anchoTren, float piso) {
	if (esLocomotora) {
	posicion.x = 0 - anchoTren;
	posicion.y = piso;
	}
	else
	{
		posicion.x = 0 - anchoTren - texturaVagon.width * vagones;
		posicion.y = piso;
		vagones++;

	}
	
	destLocomotora.x = posicion.x;
	destVagon.x = posicion.x;
	destLocomotora.y = posicion.y;
	destVagon.y = posicion.y;
}