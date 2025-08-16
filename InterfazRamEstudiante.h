
#pragma once
#include "AdminEstudiante.h"
#include "listaEstudiante.h"
class InterfazRamEstudiante
{
public:
	InterfazRamEstudiante();

	void RamToHDEstudiante(AdminEstudiante* ad, listaEstudiante* le);
	void HDToRamEstudiante(AdminEstudiante* ad, listaEstudiante* le);
	virtual ~InterfazRamEstudiante();
};

