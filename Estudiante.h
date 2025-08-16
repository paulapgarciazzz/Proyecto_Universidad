#pragma once
#include <iostream>
#include <sstream>
using namespace std;
class Estudiante{
private:
	string* nombre;
	int* id;
	int* numeroTel;
	string* email;
	string* especialidad;

public:
	Estudiante();
	Estudiante(string*, int*, int*, string*, string*);
	~Estudiante(); 

	void setNombre(string*);
	void setId(int*);
	void setNumeroTel(int*);
	void setEmail(string*);
	void setEspecialidad(string*);

	string* getNombre();
	int* getId();
	int* getNumeroTel();
	string* getEmail();
	string* getEspecialidad();
	string toString();
};