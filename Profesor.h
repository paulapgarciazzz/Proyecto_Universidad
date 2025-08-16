#pragma once
#include <iostream>
#include <sstream>
using namespace std;
class Profesor 
{
private:
	string* nombre;
	int* id;  
	int* numeroTel; 
	string* email;
	string* gradoAcademico;

public:
	Profesor();
	Profesor(string*, int*, int*, string*, string*);
	~Profesor();

	void setNombre(string*);
	void setId(int*);
	void setNumeroTel(int*);
	void setEmail(string*);
	void setGradoAcademico(string*);

	string* getNombre();
	int* getId();
	int* getNumeroTel();
	string* getEmail();
	string* getGradoAcademico();
	string* toString();

};

