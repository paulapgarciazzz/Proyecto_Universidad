#include "listaProfesor.h"

listaProfesor::listaProfesor(){
	primero = NULL;
	actual = NULL;
	ultimo = NULL;
}

listaProfesor::listaProfesor(nodoProfesor* primero, nodoProfesor* actual, nodoProfesor* ultimo)
{
	this->primero = primero;
	this->actual = actual;
	this->ultimo = ultimo;
}
listaProfesor::~listaProfesor(){

	while (primero != NULL) {
		nodoProfesor* vaciar = primero;
		primero = primero->getNodoSig();
		delete vaciar;
	}
}
void listaProfesor::InsertarFinal(Profesor* p)
{
	if (primero == NULL) // la lista esta vacia
	{
		primero = new nodoProfesor(p, NULL);
		ultimo = primero;
	}
	else {
		nodoProfesor* prof = new nodoProfesor(p, NULL);
		ultimo->setNodoSig(prof);
		ultimo = prof;
	}
}
void listaProfesor::InsertarInicio(Profesor* p){
	primero = new nodoProfesor(p, primero);
}
int listaProfesor::contador(){
	int contador = 0;
	nodoProfesor* p = primero;
	while (p != NULL) {
		contador++;
		p = p->getNodoSig();
	}
	return contador;
}
void listaProfesor::ingresarProfesor(Profesor* Pro)
{
	nodoProfesor* nodonuevo = new nodoProfesor(Pro, NULL);   
	if (primero == NULL) {
		primero = nodonuevo;
	}
	else {
		nodoProfesor* p = primero;
		while (p->getNodoSig() != NULL) { 
			p = p->getNodoSig(); 
		} 
		p->setNodoSig(nodonuevo); 
	}
}
void listaProfesor::informeProfeEspecifico(int* id){
	nodoProfesor* a = primero;
	bool encontrado = false;  

	while (a != NULL) {
		if (*a->getProfesor()->getId() == *id) {
		
			cout << *(a->getProfesor()->toString()) << endl;
			encontrado = true;
			break;  
		}
		a = a->getNodoSig();
	}
	if (!encontrado) {
		cout << "No se encontró ningún profesor con el ID: " << *id << endl;
	}
}
string listaProfesor::profeRegistrados(){
	stringstream ss;
	nodoProfesor* a = primero;

	while (a != nullptr) {
		ss << *a->getProfesor()->toString() << endl;
		a = a->getNodoSig();
	}
	return ss.str();
}

Profesor* listaProfesor::BuscarProfesor(int* id){
	nodoProfesor* a = primero;
	bool encontrado = false;
	while (a != nullptr) {
		if (*a->getProfesor()->getId() == *id) {
			string* nom = a->getProfesor()->getNombre();
			int* idprofes = a->getProfesor()->getId(); 
			int* tel = a->getProfesor()->getNumeroTel();
			string* email = a->getProfesor()->getEmail(); 
			string* gradoA = a->getProfesor()->getGradoAcademico();
			return a->getProfesor();
		}
		a = a->getNodoSig();
	}
	

}

void listaProfesor::setPrimero(nodoProfesor* primero)
{
	this->primero = primero;
	
}

void listaProfesor::setActual(nodoProfesor* actual)
{
	this->actual = actual;
}

nodoProfesor* listaProfesor::getPrimero()
{
	return primero;
}

nodoProfesor* listaProfesor::getActual()
{
	return actual;
}

void listaProfesor::next()
{
	actual = actual->getNodoSig();
}
