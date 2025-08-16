#include "nodoProfesor.h"

nodoProfesor::nodoProfesor()
{
	informacion = NULL; 
	siguNodo = NULL; 
}

nodoProfesor::nodoProfesor(Profesor* pro, nodoProfesor* sig)
{
	this->informacion = pro;
	this->siguNodo = sig;
}

nodoProfesor::~nodoProfesor()
{
	delete informacion;
}

void nodoProfesor::setNProfesor(Profesor* pro)
{
	this->informacion = pro;
}

void nodoProfesor::setNodoSig(nodoProfesor* sig)
{
	this->siguNodo = sig;
}

Profesor* nodoProfesor::getProfesor()
{
	return informacion;
}

nodoProfesor* nodoProfesor::getNodoSig()
{
	return siguNodo;
}

