#pragma once
#include "listaProfesor.h"
#include "AdminArchivosP.h"
class InterfazRamHDProfesor
{
public:
	InterfazRamHDProfesor();
	virtual ~InterfazRamHDProfesor();
	void RamToHDProfesor(AdminArchivosP* ad, listaProfesor* lp);
	void HDToRamProfesor(AdminArchivosP* ad, listaProfesor* lp);

};

