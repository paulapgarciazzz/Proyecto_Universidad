#pragma once
#include <fstream>
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "bloque.h"
class AdminArchivosB
{
public: 
	AdminArchivosB();
	virtual ~AdminArchivosB();
	bloque* LeerB(); 
	bool finArch();
	void EscribirB(bloque* b); 
	void Abrir(int modo);
	void Cerrar(int modo);

private:
	ofstream archivoW; 
	ifstream archivoR;
};

