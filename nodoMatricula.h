#pragma once
#include "matricula.h"
class nodoMatricula
{
public:
	nodoMatricula();
	nodoMatricula(matricula*, nodoMatricula*);
	~nodoMatricula();
	void setInfoMatricula(matricula*);
	void setSigNodo(nodoMatricula*);
	matricula* getInfoMatricula();
	nodoMatricula* getSigNodo();

private:
	matricula* infoMatricula;
	nodoMatricula* sigNodo;
};

