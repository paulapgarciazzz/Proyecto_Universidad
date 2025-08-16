#include "nodoMatricula.h"

nodoMatricula::nodoMatricula()
{
	infoMatricula = NULL;
	sigNodo = NULL;
}

nodoMatricula::nodoMatricula(matricula* info, nodoMatricula* sigNodo)
{
	this->infoMatricula = info;
	this->sigNodo = sigNodo;
}

nodoMatricula::~nodoMatricula()
{
	delete infoMatricula;
}

void nodoMatricula::setInfoMatricula(matricula* info)
{
	infoMatricula = info;
}

void nodoMatricula::setSigNodo(nodoMatricula* sig)
{
	sigNodo = sig;
}

matricula* nodoMatricula::getInfoMatricula()
{
	return infoMatricula;
}

nodoMatricula* nodoMatricula::getSigNodo()
{
	return sigNodo;
}
