#pragma once
#include <iostream>
#include <sstream>
#include "nodoProfesor.h"

using namespace std;
class listaProfesor
{
private:
	nodoProfesor* primero;
	nodoProfesor* actual;
	nodoProfesor* ultimo;
public:
	listaProfesor();
	listaProfesor(nodoProfesor*,nodoProfesor*,nodoProfesor* );
	~listaProfesor();
	void InsertarFinal(Profesor*);
	void InsertarInicio(Profesor*);
	int contador();

	void ingresarProfesor(Profesor* Pro);
	void informeProfeEspecifico(int* id); 
	string profeRegistrados();
	Profesor* BuscarProfesor(int*);
	void setPrimero(nodoProfesor*);
	void setActual(nodoProfesor*);
	nodoProfesor* getPrimero();
	nodoProfesor* getActual();
	void next();

};

