#pragma once
#include <iostream>
#include <sstream>
#include "NodoBloque.h"


class listaBloque
{
private:
	NodoBloque* primero;
	NodoBloque* actual;
	NodoBloque* ultimo;


public:
	listaBloque();
	listaBloque(NodoBloque*,NodoBloque*,NodoBloque*);
	~listaBloque();
	void InsertarInicio(bloque*);
	void InsertarFinal(bloque*);
	int contador();

	bloque* BuscarBloqueNum(int* numblq);
	void mostrarBloques();
	void setPrimero(NodoBloque*);
	NodoBloque* getPrimero();
	void setActual(NodoBloque*);
	NodoBloque* getActual();

	void next();

};

