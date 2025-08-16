#pragma once
#include <fstream>
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "Grupo.h"
#include "bloque.h"
#include "Profesor.h"
#include "Horario.h"

#include "AdminArchivoCurso.h"
class AdminArchivoGrupo
{
public:
	AdminArchivoGrupo();
	void Abrir(int modo);
	void Cerrar(int modo);
	Grupo* LeerG();
	bool finArch();
	void EscribirG(Grupo* g);
	virtual ~AdminArchivoGrupo();
private:
	ofstream archivoW;
	ifstream archivoR;
};