#include "Juego.h"

Juego::Juego() {
	x = 300;
	y = 100; // = yInicial, lo marco como piso para que quede mas logico a la hora de ir cambiando sus valores. 
	for (int i = 0; i < 3; i++) {
		pisos[i] = y;
		y += 350;
	}
	vagones.emplace_back(ParteDeTren(false, 3, { x,pisos[0]}));
	vagones.emplace_back(ParteDeTren(false, 3, { x- vagones.front().GetAnchoVagon(),pisos[0]}));
	locomotora = ParteDeTren(true, { x+vagones.front().GetAnchoVagon(),pisos[0]});
	anchoTren = locomotora.GetAnchoLocomotora() + vagones.front().GetAnchoVagon() * 2;
}

void Juego::Dibujar() {
	locomotora.Dibujar();
	for (auto& vagon : vagones) {
		vagon.Dibujar();

	}
}

void Juego::Actualizar() {
	ClearBackground(DARKGRAY);
	ChequearBordes();
	locomotora.Actualizar();
	for (auto& vagon : vagones) {
		vagon.Actualizar();
	}
	
}

void Juego::ChequearBordes() {
	if (locomotora.GetPosicionX() > GetScreenWidth()) {
		locomotora.BajarPiso(anchoTren, pisos[1]); 
		for (auto& vagon : vagones) {
			vagon.BajarPiso(anchoTren, pisos[1]);
	}
	}
}