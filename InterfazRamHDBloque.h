#pragma once
#include "listaBloque.h"
#include "AdminArchivosB.h"
class InterfazRamHDBloque
{
public:
	InterfazRamHDBloque();
	virtual ~InterfazRamHDBloque();
	void RamToHDBloque(AdminArchivosB* ad, listaBloque* lb);
	void HDToRamBloque(AdminArchivosB* ad, listaBloque* lb);
};

