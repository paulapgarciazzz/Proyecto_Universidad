#include "Profesor.h"

Profesor::Profesor()
{
	this->  nombre = new string(" ");
	this-> id = new int(0);
	this-> numeroTel = new int(0);
	this-> email = new string(" ");
	this-> gradoAcademico = new string("");

}

Profesor::Profesor(string* nom, int* id, int* num, string* ema, string* grado)
{
	this->nombre = nom;
	this->id = id;
	this->numeroTel = num;
	this->email = ema;
	this->gradoAcademico = grado;
}

Profesor::~Profesor()
{
	delete nombre;
	delete id;
	delete numeroTel;
	delete email;
	delete gradoAcademico;
}

void Profesor::setNombre(string* nom)
{
	this->nombre = nom;
}

void Profesor::setId(int* id)
{
	this->id = id;
}

void Profesor::setNumeroTel(int* num)
{
	this->numeroTel = num;
}

void Profesor::setEmail(string* ema)
{
	this->email = ema;
}

void Profesor::setGradoAcademico(string* grado)
{
	this->gradoAcademico = grado;
}

string* Profesor::getNombre()
{
	return nombre;
}

int* Profesor::getId()
{
	return id;
}

int* Profesor::getNumeroTel()
{
	return numeroTel;
}

string* Profesor::getEmail()
{
	return email;
}

string* Profesor::getGradoAcademico()
{
	return gradoAcademico;
}

string* Profesor::toString(){
	stringstream r;
	r << endl;
	r << "\t\t\t\t\t----------Datos del profesor---------" << endl;
	r << "\t\t\t\t\tNombre: " << *getNombre() << endl;
	r << "\t\t\t\t\tIdentificacion: " << *getId() << endl;
	r << "\t\t\t\t\tTelefono: " << *getNumeroTel() << endl;
	r << "\t\t\t\t\tEmail: " << *getEmail() << endl;
	r << "\t\t\t\t\tGrado Academico: " << *getGradoAcademico() << endl; 
	return new string(r.str());
}

