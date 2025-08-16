#pragma once
#include <iostream>
#include <sstream>
#include "bloque.h"

class NodoBloque
{
private:
	bloque* informacion;
	NodoBloque* siguNodo;

public:
	NodoBloque();
	NodoBloque(bloque*, NodoBloque*);
	~NodoBloque();
	void setNInfo(bloque*);
	void setNodoSig(NodoBloque*);
	bloque* getNInfo();
	NodoBloque* getNodoSig();
};
