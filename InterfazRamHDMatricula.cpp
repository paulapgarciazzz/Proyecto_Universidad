#include "InterfazRamHDMatricula.h"


InterfazRamHDMatricula::InterfazRamHDMatricula() {
}
InterfazRamHDMatricula::~InterfazRamHDMatricula() {
}
void InterfazRamHDMatricula::RamToHDMatricula(AdminArchivosM* ad, listaMatricula* lm)
{
	ad->Abrir(1);
	lm->setActual(lm->getPrimero());
	while (lm->getActual())
	{
		ad->EscribirM(lm->getActual()->getInfoMatricula());
		lm->next();
	}
	ad->Cerrar(1);
}
void InterfazRamHDMatricula::HDToRamMatricula(AdminArchivosM* ad, listaMatricula* lm)
{
	matricula* p;
	ad->Abrir(2);
	p = ad->LeerM();
	while (!ad->finArch()) {
		lm->insertarFinal(p);
		p = ad->LeerM();
	}
	ad->Cerrar(2);
}