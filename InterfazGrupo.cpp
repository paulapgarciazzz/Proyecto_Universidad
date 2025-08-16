#include "InterfazGrupo.h"

InterfazGrupo::InterfazGrupo()
{
}

void InterfazGrupo::RamToHDGrupo(AdminArchivoGrupo* ad, listaGrupo* lg)
{
	ad->Abrir(1);
	lg->setActual(lg->getPrimero());
	while (lg->getActual())
	{
		ad->EscribirG(lg->getActual()->getInfoGrupo());
		lg->next();
	}
	ad->Cerrar(1);

}

void InterfazGrupo::HDToRamGrupo(AdminArchivoGrupo* ad, listaGrupo* lg)
{
	Grupo* p;
	ad->Abrir(2);
	p = ad->LeerG();
	while (!ad->finArch()) {
		lg->insertarFinal(p);
		p = ad->LeerG();
	}
	ad->Cerrar(2);
}

InterfazGrupo::~InterfazGrupo()
{
}
