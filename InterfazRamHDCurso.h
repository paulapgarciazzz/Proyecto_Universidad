#pragma once
#include "listaCurso.h"
#include "AdminArchivoCurso.h"
class InterfazRamHDCurso
{
public:
	InterfazRamHDCurso();
	void RamToHDCurso(AdminArchivoCurso* ad, listaCurso* lc);
	void HDToRamCurso(AdminArchivoCurso* ad, listaCurso* lc);
	virtual ~InterfazRamHDCurso();
};

