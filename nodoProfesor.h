#pragma once
#include <iostream>
#include <sstream>
#include "Profesor.h" 
class nodoProfesor
{
private:
	Profesor* informacion;
	nodoProfesor* siguNodo;
public:
	nodoProfesor();
	nodoProfesor(Profesor*, nodoProfesor*);
	~nodoProfesor();
	void setNProfesor(Profesor*);
	void setNodoSig(nodoProfesor*);
	Profesor* getProfesor();
	nodoProfesor* getNodoSig();



};

