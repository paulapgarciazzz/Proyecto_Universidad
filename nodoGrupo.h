#pragma once
#include <iostream>
#include <sstream>
#include "Grupo.h"
class nodoGrupo
{
public:
	nodoGrupo();
	nodoGrupo(Grupo*,nodoGrupo*);
	~nodoGrupo();
	void setInfoGrupo(Grupo*);
	void setSigNodo(nodoGrupo*);
	Grupo* getInfoGrupo();
	nodoGrupo* getSigNodo();

private:
	Grupo* infoGrupo;
	nodoGrupo* sigNodo;

};

