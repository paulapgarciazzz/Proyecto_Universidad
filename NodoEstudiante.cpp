#include "NodoEstudiante.h"

NodoEstudiante::NodoEstudiante(){
	informacion = NULL;
	siguNodo = NULL; 
}
NodoEstudiante::NodoEstudiante(Estudiante* pro, NodoEstudiante* sig ){
	this->informacion = pro;  
	this->siguNodo = sig;
}
NodoEstudiante::~NodoEstudiante(){
	delete informacion;
}
void NodoEstudiante::setNEstudiante(Estudiante* pro){
	this->informacion = pro;
}
void NodoEstudiante::setNodoSig(NodoEstudiante* sig){
	this->siguNodo = sig;
}
Estudiante* NodoEstudiante::getEstudiante(){
	return informacion;
}
NodoEstudiante* NodoEstudiante::getNodoSig(){
	return siguNodo;
}