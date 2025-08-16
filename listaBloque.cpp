#include "listaBloque.h"

listaBloque::listaBloque()
{
	primero = NULL;
	actual = NULL;
	ultimo = NULL;
}


listaBloque::listaBloque(NodoBloque* primero, NodoBloque* actual, NodoBloque* ultimo)
{
	this->primero = primero;
	this->actual = actual;
	this->ultimo = ultimo;
}

listaBloque::~listaBloque()
{
	while (primero != NULL) {
		NodoBloque* vaciar = primero;
		primero = primero->getNodoSig();
		delete vaciar;
	}
}
void listaBloque::InsertarInicio(bloque* cur) {
	primero = new NodoBloque(cur, primero);
}

void listaBloque::InsertarFinal(bloque* b)
{
	if (primero ==NULL) {
		primero = new NodoBloque(b, NULL);
		ultimo = primero;
	}
	else {
		NodoBloque* bl= new NodoBloque(b, NULL);
		ultimo->setNodoSig(bl);
		ultimo = bl;
	}
}

int listaBloque::contador() {
	int contador = 0;
	NodoBloque* a = primero;
	while (a != NULL) {
		contador++;
		a = a->getNodoSig();
	}
	return contador;
}


bloque* listaBloque::BuscarBloqueNum(int* numblq)
{
	NodoBloque* a = primero;
	while (a != nullptr) {
		if (*(a->getNInfo()->getNumBloque()) == *numblq) {
			int* numblque = a->getNInfo()->getNumBloque();
			string* mesI = a->getNInfo()->getMesInicio();
			string* mesF = a->getNInfo()->getMesFin();
			return a->getNInfo();
		}
		a = a->getNodoSig();
	}

}

void listaBloque::mostrarBloques()
{
	NodoBloque* a = primero;
	while (a != nullptr) {
		string* info = a->getNInfo()->toString();
		cout << *info;
		delete info;
		a = a->getNodoSig();
	}
}

void listaBloque::setPrimero(NodoBloque* primero)
{
	this->primero = primero;
	
}



NodoBloque* listaBloque::getPrimero()
{
	return primero;
}

void listaBloque::setActual(NodoBloque* actual)
{
	this->actual = actual;
	
}

NodoBloque* listaBloque::getActual()
{
	return actual;
}

void listaBloque::next()
{
	actual = actual->getNodoSig();
}
