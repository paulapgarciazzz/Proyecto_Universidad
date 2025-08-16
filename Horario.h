#pragma once
#include <iostream>
#include <sstream>
using namespace std;
class Horario{

public:
	Horario();
	Horario(double*,double*,string*);
	~Horario();
	//toString
	string* toString();
	//sets & gets
	void setHoraInicio(double*);
	void setHoraFinal(double*);
	void setDias(string*);
	double* getHoraInicio();
	double* getHoraFinal();
	string* getDias();
	

private:
	double* horaInicio;
	double* horaFinal;
	string* dias;
};

