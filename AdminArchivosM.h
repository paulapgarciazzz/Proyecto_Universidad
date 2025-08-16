#pragma once
#include <fstream>
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "matricula.h"
class AdminArchivosM
{

public:
	AdminArchivosM();
	virtual ~AdminArchivosM();
	void Abrir(int modo);
	void Cerrar(int modo);
	void EscribirM(matricula* m);
	matricula* LeerM();
	bool finArch();
private:
	ofstream archivoW; 
	ifstream archivoR; 

};

