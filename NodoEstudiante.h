#pragma once
#include <iostream>
#include <sstream>
#include "Estudiante.h" 
class NodoEstudiante
{
private:
	Estudiante* informacion;
	NodoEstudiante* siguNodo; 
public:
	NodoEstudiante();
	NodoEstudiante(Estudiante*, NodoEstudiante*);
	~NodoEstudiante();
	void setNEstudiante(Estudiante*);
	void setNodoSig(NodoEstudiante*);
	Estudiante* getEstudiante();
	NodoEstudiante* getNodoSig();
};