#include "Estudiante.h"

Estudiante::Estudiante(){
	this->nombre = new string(" ");
	this->id = new int(0);
	this->numeroTel = new int(0);
	this->email = new string(" ");
	this->especialidad = new string("");
}
Estudiante::Estudiante(string* nom, int* id, int* num, string* ema, string* es){
	this->nombre = nom;
	this->id = id;
	this->numeroTel = num;
	this->email = ema;
	this->especialidad = es;
}
Estudiante::~Estudiante(){
	delete nombre;
	delete id;
	delete numeroTel;
	delete email;
	delete especialidad;
}
void Estudiante::setNombre(string* nom){
	this->nombre = nom;
}
void Estudiante::setId(int* id){
	this->id = id;
}
void Estudiante::setNumeroTel(int* num)
{
	this->numeroTel = num;
}
void Estudiante::setEmail(string* ema){
	this->email = ema;
}
void Estudiante::setEspecialidad(string* es){
	this->especialidad = es;
}
string* Estudiante::getNombre(){
	return nombre;
}
int* Estudiante::getId(){
	return id;
}
int* Estudiante::getNumeroTel(){
	return numeroTel;
}
string* Estudiante::getEmail(){
	return email;
}
string* Estudiante::getEspecialidad(){
	return especialidad;
}
string Estudiante::toString(){
	stringstream p;
	p << endl;
	p << "\t\t\t\t\t----------datos del estudiante---------" << endl;
	p << "\t\t\t\t\tNombre: " << *getNombre() << endl;
	p << "\t\t\t\t\tIdentificacion: " << *getId() << endl;
	p << "\t\t\t\t\tTelefono: " << *getNumeroTel() << endl;
	p << "\t\t\t\t\tEmail: " << *getEmail() << endl;
	p << "\t\t\t\t\tEspecialidad: " << *getEspecialidad() << endl;
	return p.str();
}