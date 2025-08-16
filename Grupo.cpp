#include "Grupo.h"

Grupo::Grupo() {
	numGrupo =new int();
	capacidadEst =new int();
	cantEst =new int();
	horarioGrupo =new Horario();
	docente = new Profesor();
	materia = new Curso();
	periodo = new bloque();
}
Grupo::Grupo(int* numGrup, int* capac, int* cant, Horario* horar,Profesor* pro,Curso* cur,bloque* blo){
	this->numGrupo = numGrup;
	this->capacidadEst = capac;
	this->cantEst = cant;
	this->horarioGrupo = horar;
	this->docente = pro;
	this->materia = cur;
	this->periodo = blo;
}
Grupo::~Grupo() {
	delete numGrupo;
	delete capacidadEst;
	delete cantEst;
	delete horarioGrupo;
	delete docente;
	delete materia;
	delete periodo;
}
//sets & gets
void Grupo::setNumGrupo(int* numGrup) {
	this->numGrupo = numGrup;
	
}
void Grupo::setCapacidadEst(int* capac) {
	this->capacidadEst = capac;
}
void Grupo::setCantEst(int* cant) {
	this->cantEst = cant;
}
void Grupo::setHorarioGrupo(Horario* horar) {
	this->horarioGrupo = horar;
}
void Grupo::setProfesorGrupo(Profesor* pro) {
	this->docente = pro;
}
void Grupo::setCursoGrupo(Curso* cur) {
	this->materia = cur;
}
void Grupo::setBloqueGrupo(bloque* blo)
{
	this->periodo = blo;
}
int* Grupo::getNumGrupo() {
	return numGrupo;
}
int* Grupo::getCapacidadEst() {
	return capacidadEst;
}
int* Grupo::getCantEst() {
	return cantEst;
}
Horario* Grupo::getHorarioGrupo() {
	return horarioGrupo;
}
Profesor* Grupo::getProfesorGrupo() {
	return docente;
}
Curso* Grupo::getCursoGrupo() {
	return materia;
}
bloque* Grupo::getBloqueGrupo()
{
	return periodo;
}
string* Grupo::GrupoString()
{
	stringstream r; 
	
	r << "\t\t\t\t\t----------datos del Grupo---------" << endl;
	r << "\t\t\t\t\tNumero de Grupo: " << *getNumGrupo() << endl;
	r << "\t\t\t\t\tCapacidad de Estudiantes: " << *getCapacidadEst() << endl;
	r << "\t\t\t\t\tCantidad de Estudiantes: " << *getCantEst() << endl;
	if (getProfesorGrupo() != nullptr) { 
		r << "\t\t\t\t\tProfesor del Grupo: " << *(getProfesorGrupo()->toString()) << endl; 
	}
	else {
		r << "\t\t\t\t\tProfesor del Grupo: No asignado" << endl;
	}
	if (getHorarioGrupo() != nullptr) { 
		r << "\t\t\t\t\tHorario del Grupo: " << *(getHorarioGrupo()->toString()) << endl;
	}
	else {
		r << "\t\t\t\t\tHorario del Grupo: No asignado" << endl;
	}
	if (getCursoGrupo() != nullptr) {
		r << "\t\t\t\t\tCurso: "<<endl << *(getCursoGrupo()->toString()) << endl;
	}
	else {
		r << "\t\t\t\t\tCurso: No asignado" << endl;
	}
	if (getBloqueGrupo() != nullptr) {
		r << "\t\t\t\t\Periodo: "<<endl << *(getBloqueGrupo()->toString()) << endl;
	}
	else {
		r << "\t\t\t\t\tPeriodo: No asignado" << endl;
	}
	return new string(r.str());
}
