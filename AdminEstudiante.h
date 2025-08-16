#pragma once
#include <fstream>
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "Estudiante.h"
class AdminEstudiante
{
public:
	AdminEstudiante();
	void Abrir(int modo);
	void Cerrar(int modo);
	Estudiante* LeerE();
	bool finArch();
	void EscribirE(Estudiante* e);


	virtual ~AdminEstudiante();
private:
	ofstream archivoW;
	ifstream archivoR;
};

