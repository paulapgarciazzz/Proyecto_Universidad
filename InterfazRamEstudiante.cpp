#include "InterfazRamEstudiante.h"

InterfazRamEstudiante::InterfazRamEstudiante()
{
}

void InterfazRamEstudiante::RamToHDEstudiante(AdminEstudiante* ad, listaEstudiante* le)
{
	ad->Abrir(1);
	le->setActual(le->getPrimero());
	while (le->getActual())
	{
		ad->EscribirE(le->getActual()->getEstudiante());
		le->next();

	}
	ad->Cerrar(1);
}

void InterfazRamEstudiante::HDToRamEstudiante(AdminEstudiante* ad, listaEstudiante* le)
{
	Estudiante* p;
	ad->Abrir(2);
	p = ad->LeerE();
	while (!ad->finArch()) {
		le->InsertarFinal(p);
		p = ad->LeerE();
	}
	ad->Cerrar(2);
}

InterfazRamEstudiante::~InterfazRamEstudiante()
{
}