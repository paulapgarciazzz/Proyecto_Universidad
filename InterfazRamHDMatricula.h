#pragma once
#include "AdminArchivosM.h"
#include "listaMatricula.h"
class InterfazRamHDMatricula
{
public:
	InterfazRamHDMatricula();
	virtual~InterfazRamHDMatricula();
	void RamToHDMatricula(AdminArchivosM* ad, listaMatricula* lm);
	void HDToRamMatricula(AdminArchivosM* ad, listaMatricula* lm);
};

