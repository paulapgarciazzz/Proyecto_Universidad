#pragma once
#include <iostream>
#include <sstream>
using namespace std;
class Curso{

public:
	Curso();
	Curso(string*,string*,int*,double*,string*);

	~Curso();
	//sets y gets
	void setNombre(string*);
	void setId(string*);
	void setHoras(int*);
	void setPrecio(double*);
	void setEstado(string*);
	string* getNombre();
	string* getID();
	int* getHoras();
	double* getPrecio();
	string* getEstado();
	string* toString();
private:
	string* nombre;
	string* id;
	int* horas;
	double* precio;
	string* estado;
};

