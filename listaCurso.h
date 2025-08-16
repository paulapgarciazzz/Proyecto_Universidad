#pragma once
#include <iostream>
#include <sstream>
#include "nodoCurso.h"

using namespace std;
class listaCurso{

public:
	listaCurso();
	listaCurso(nodoCurso*,nodoCurso*,nodoCurso*);
	~listaCurso();
	void insertarInicio(Curso*);
	void insertarFinal(Curso*);
	int contador();
	void insertarCurso();
	Curso* buscarCursoPorId(string* id);
	string* informeCursos();
	void setPrimero(nodoCurso*);
	void setActual(nodoCurso*);
	nodoCurso* getPrimero();
	nodoCurso* getActual();
	void next();

private:
	nodoCurso* primero; //root
	nodoCurso* actual;
	nodoCurso* ultimo;
};

