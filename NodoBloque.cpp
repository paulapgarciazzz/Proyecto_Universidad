#include "NodoBloque.h"

NodoBloque::NodoBloque()
{
	informacion = NULL;
	siguNodo = NULL;
}

NodoBloque::NodoBloque(bloque* pro, NodoBloque* sig)
{
	this->informacion = pro;
	this->siguNodo = sig;
}

NodoBloque::~NodoBloque()
{
	delete informacion;
}

void NodoBloque::setNInfo(bloque* pro)
{
	this->informacion = pro;
}

void NodoBloque::setNodoSig(NodoBloque* sig)
{
	this->siguNodo = sig;
}

bloque* NodoBloque::getNInfo()
{
	return informacion;
}

NodoBloque* NodoBloque::getNodoSig()
{
	return siguNodo;
}
