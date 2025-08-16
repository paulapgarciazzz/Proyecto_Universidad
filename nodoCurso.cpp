#include "nodoCurso.h"

nodoCurso::nodoCurso(){
	infoCurso = NULL; //informacion del curso
	sigNodo = NULL;
}
nodoCurso::nodoCurso(Curso* curs, nodoCurso* sig){
	this->infoCurso = curs;
	this->sigNodo = sig;
}
nodoCurso::~nodoCurso(){
	delete infoCurso;
}
void nodoCurso::setSigNodo(nodoCurso* sig){
	this->sigNodo = sig;
}
void nodoCurso::setCurso(Curso* curs){
	this->infoCurso = curs;
}
nodoCurso* nodoCurso::getSigNodo(){
	return sigNodo;
}
Curso* nodoCurso::getCurso(){
	return infoCurso;
}