#include "InterfazRamHDProfesor.h"

InterfazRamHDProfesor::InterfazRamHDProfesor() {
}
InterfazRamHDProfesor::~InterfazRamHDProfesor() {
}

void InterfazRamHDProfesor::RamToHDProfesor(AdminArchivosP* ad, listaProfesor* lp)
{
	ad->Abrir(1);
	lp->setActual(lp->getPrimero());
	while (lp->getActual())
	{
		ad->EscribirP(lp->getActual()->getProfesor());
		lp->next();
	}
	ad->Cerrar(1);
}
void InterfazRamHDProfesor::HDToRamProfesor(AdminArchivosP* ad, listaProfesor* lp)
{
	Profesor* p;
	ad->Abrir(2);
	p = ad->LeerP();
	while (!ad->finArch()) {
		lp->InsertarFinal(p);
		p = ad->LeerP();
	}
	ad->Cerrar(2);
}