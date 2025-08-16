#include "InterfazRamHDBloque.h"

InterfazRamHDBloque::InterfazRamHDBloque() {
}
InterfazRamHDBloque::~InterfazRamHDBloque() {
}

void InterfazRamHDBloque::RamToHDBloque(AdminArchivosB* ad, listaBloque* lb)
{
	ad->Abrir(1);
	lb->setActual(lb->getPrimero());
	while (lb->getActual()) {
		ad->EscribirB(lb->getActual()->getNInfo());
		lb->next();
	}
	ad->Cerrar(1);
}

void InterfazRamHDBloque::HDToRamBloque(AdminArchivosB* ad, listaBloque* lb)
{
	bloque* p;
	ad->Abrir(2);
	p = ad->LeerB();
	while (!ad->finArch()) {
		lb->InsertarFinal(p);
		p = ad->LeerB();
	}
	ad->Cerrar(2);
}