#include "nodoGrupo.h"

nodoGrupo::nodoGrupo(){
	infoGrupo = NULL;
	sigNodo = NULL;
}
nodoGrupo::nodoGrupo(Grupo* info, nodoGrupo* sigNodo){
	this->infoGrupo = info;
	this->sigNodo = sigNodo;
}
nodoGrupo::~nodoGrupo(){
	delete infoGrupo;
}
void nodoGrupo::setInfoGrupo(Grupo* info){
	this->infoGrupo = info;
}

void nodoGrupo::setSigNodo(nodoGrupo*){
	this->sigNodo = sigNodo;
}
Grupo* nodoGrupo::getInfoGrupo(){
	return infoGrupo;
}
nodoGrupo* nodoGrupo::getSigNodo(){
	return sigNodo;
}