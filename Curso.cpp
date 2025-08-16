#include "Curso.h"

Curso::Curso() {
	nombre = new string();
	id = new string();
	horas = new int();
	precio = new double();
	estado = new string();
}
Curso::Curso(string* nom, string* id, int* hor, double* prec, string* est) {
	this->nombre = nom;
	this->id = id;
	this->horas = hor;
	this->precio = prec;
	this->estado = est;
}
Curso::~Curso() {
	delete nombre;
	delete id;
	delete horas;
	delete precio;
	delete estado;
}
//sets y gets
void Curso::setNombre(string* nom) {
	this->nombre = nom;
}
void Curso::setId(string* id) {
	this->id = id;
}
void Curso::setHoras(int* hor) {
	this->horas = hor;
}
void Curso::setPrecio(double* prec) {
	this->precio = prec;
}
void Curso::setEstado(string* est) {
	this->estado = est;
}
string* Curso::getNombre() {
	return nombre;
}
string* Curso::getID() {
	return id;
}
int* Curso::getHoras() {
	return horas;
}
double* Curso::getPrecio() {
	return precio;
}
string* Curso::getEstado() {
	return estado;
}
string* Curso::toString() {
	stringstream r;

	r << "\t\t\t\t\t----------Datos del Curso---------" << endl;
	r << "\n\t\t\t\t\tNombre del Curso: " << *getNombre() << endl;
	r << "\t\t\t\t\tIdentificador de Curso: " << *getID() << endl;
	r << "\t\t\t\t\tHora de duracion: " << *getHoras() << endl;
	r << "\t\t\t\t\tPrecio del Curso: " << *getPrecio() << endl;
	r << "\t\t\t\t\tEstado: " << *getEstado() << endl;
	return new string(r.str());
}
