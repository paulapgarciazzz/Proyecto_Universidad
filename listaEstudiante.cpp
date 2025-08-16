#include "listaEstudiante.h"

listaEstudiante::listaEstudiante()
{
	primero = NULL;
	actual = NULL;
	ultimo = NULL;
}



listaEstudiante::listaEstudiante(NodoEstudiante* primero, NodoEstudiante* actual, NodoEstudiante* ultimo)
{
	this->primero = primero;
	this->actual = actual;
	this->ultimo = ultimo;
}

listaEstudiante::~listaEstudiante()
{
	while (primero != NULL) {
		NodoEstudiante* vaciar = primero;
		primero = primero->getNodoSig();
		delete vaciar;
	}
}

void listaEstudiante::InsertarFinal(Estudiante* e)
{
	if (primero == NULL) // la lista esta vacia
	{
		primero = new NodoEstudiante(e, NULL);
		ultimo = primero;
	}
	else {
		NodoEstudiante* est = new NodoEstudiante(e, NULL);
		ultimo->setNodoSig(est);
		ultimo = est;
	}
}

void listaEstudiante::InsertarInicio(Estudiante* est)
{
	NodoEstudiante* nuevoNodo = new NodoEstudiante(est, primero); //cabeza es el root
	primero = nuevoNodo;
}

int listaEstudiante::contador()
{
	int contador = 0;
	NodoEstudiante* temp = primero;
	while (temp != nullptr) {
		contador++;
		temp = temp->getNodoSig();
	}
	return contador;
}

void listaEstudiante::ingresarEstudiante(Estudiante* est)
{
	InsertarInicio(est);
}

string listaEstudiante::informeEstudiantesRegistrados()
{
	stringstream pp; 
	NodoEstudiante* a = primero;
	 
	while (a != nullptr) {
		pp << a->getEstudiante()->toString() << endl; 
		a = a->getNodoSig(); 
	}
	return pp.str(); 
}
void listaEstudiante::setPrimero(NodoEstudiante* primero)
{
	this->primero = primero;
}
void listaEstudiante::setActual(NodoEstudiante* actual)
{
	this->actual = actual;
}
NodoEstudiante* listaEstudiante::getPrimero()
{
	return primero;
}
NodoEstudiante* listaEstudiante::getActual()
{
	return actual;
}
void listaEstudiante::next()
{
	actual = actual->getNodoSig();
}
Estudiante* listaEstudiante::buscarEstudiantePorId(int* id)
{

	NodoEstudiante* a = primero;
	while (a != nullptr) {
		if (*(a->getEstudiante()->getId()) == *id) {
			return a->getEstudiante();
		}
		a = a->getNodoSig();
	}
	return nullptr;
}
