#pragma once
#include <iostream>
#include <sstream>
#include "NodoEstudiante.h"

class listaEstudiante
{
private:
	NodoEstudiante* primero;
	NodoEstudiante* actual;
	NodoEstudiante* ultimo;
public:
	listaEstudiante();
	listaEstudiante(NodoEstudiante*,NodoEstudiante*,NodoEstudiante*);
	~listaEstudiante();
	void InsertarFinal(Estudiante*);
	void InsertarInicio(Estudiante*);
	int contador();
	Estudiante* buscarEstudiantePorId(int*);
	void ingresarEstudiante(Estudiante* est);
	string informeEstudiantesRegistrados();
	void setPrimero(NodoEstudiante*);
	void setActual(NodoEstudiante*);
	NodoEstudiante* getPrimero();
	NodoEstudiante* getActual();
	void next();
};

