#pragma once
#include <fstream>
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "Profesor.h"
class AdminArchivosP
{
public:
	AdminArchivosP();
	virtual ~AdminArchivosP();
	Profesor* LeerP();
	void Abrir(int modo);
	void Cerrar(int modo);
	bool finArch();
	void EscribirP(Profesor* p);
private:
	ofstream archivoW; 
	ifstream archivoR;
};

