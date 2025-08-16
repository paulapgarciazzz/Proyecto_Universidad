#include "Horario.h"
Horario::Horario() {
	horaInicio = new double();
	horaFinal = new double();
	dias = new string();
}
Horario::Horario(double* horaI, double* horaF, string* dias){
	this->horaInicio = horaI;
	this->horaFinal = horaF;
	this->dias = dias;
}

Horario::~Horario(){
	delete horaInicio;
	delete horaFinal;
	delete dias;
}
void Horario::setHoraInicio(double* horaI){
	this->horaInicio = horaI;
}

void Horario::setHoraFinal(double* horaF){
	this->horaFinal = horaF;
}

void Horario::setDias(string* dias){
	this->dias = dias;
}

double* Horario::getHoraInicio()
{
	return horaInicio;
}
double* Horario::getHoraFinal()
{
	return horaFinal;
}
string* Horario::getDias()
{
	return dias;
}
string* Horario::toString() {
	stringstream r;
	r << endl;
	r << "\t\t\t\t\t----------Datos del Horario---------" << endl;
	r << "\n\t\t\t\t\tHora de Inicio: " << *getHoraInicio() << endl;
	r << "\t\t\t\t\tHora de Finalizacion: " << *getHoraFinal() << endl; 
	r << "\t\t\t\t\tDias Lectivos: " << *getDias() << endl;
	return new string(r.str());
}