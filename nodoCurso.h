#pragma once
#include <iostream>
#include <sstream>
#include "curso.h"
using namespace std;
class nodoCurso
{
public:
	nodoCurso();
	nodoCurso(Curso*,nodoCurso*);
	~nodoCurso();
	void setSigNodo(nodoCurso*);
	void setCurso(Curso*);
	nodoCurso* getSigNodo();
	Curso* getCurso();
private:
	Curso* infoCurso;
	nodoCurso* sigNodo;
};

