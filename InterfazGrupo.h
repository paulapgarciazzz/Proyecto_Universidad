#pragma once
#include "AdminArchivoGrupo.h"
#include "listaGrupo.h"
class InterfazGrupo
{
public:
	InterfazGrupo();
	void RamToHDGrupo(AdminArchivoGrupo* ad, listaGrupo* lg);
	void HDToRamGrupo(AdminArchivoGrupo* ad, listaGrupo* lg);
	virtual ~InterfazGrupo();
};

