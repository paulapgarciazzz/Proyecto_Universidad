#include "InterfazRamHDCurso.h"

InterfazRamHDCurso::InterfazRamHDCurso()
{
}

void InterfazRamHDCurso::RamToHDCurso(AdminArchivoCurso* ad, listaCurso* lc)
{
	ad->Abrir(1);
	lc->setActual(lc->getPrimero());
	while (lc->getActual())
	{
		ad->EscribirC(lc->getActual()->getCurso());
		lc->next();
	}
	ad->Cerrar(1);
}

void InterfazRamHDCurso::HDToRamCurso(AdminArchivoCurso* ad, listaCurso* lc)
{
	Curso* p;
	ad->Abrir(2);
	p = ad->LeerC();
	while (!ad->finArch()) {
		lc->insertarFinal(p);
		p = ad->LeerC();
	}
	ad->Cerrar(2);
}

InterfazRamHDCurso::~InterfazRamHDCurso()
{
}
