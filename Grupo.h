#pragma once
#include <iostream>
#include <sstream>
#include "Profesor.h"
#include "Curso.h"
#include "Horario.h"
#include "bloque.h"
class Grupo
{
public:
	Grupo();
	Grupo(int*, int*, int*, Horario*, Profesor*, Curso*, bloque*);
	~Grupo();
	//sets & gets
	void setNumGrupo(int*);
	void setCapacidadEst(int*);
	void setCantEst(int*);
	void setHorarioGrupo(Horario*);
	void setProfesorGrupo(Profesor*);
	void setCursoGrupo(Curso*);
	void setBloqueGrupo(bloque*);
	int* getNumGrupo();
	int* getCapacidadEst();
	int* getCantEst();
	Horario* getHorarioGrupo();
	Profesor* getProfesorGrupo();
	Curso* getCursoGrupo();
	bloque* getBloqueGrupo();
	//funciones

	string* GrupoString();
private:
	int* numGrupo;
	int* capacidadEst;
	int* cantEst;
	Horario* horarioGrupo;
	Profesor* docente;
	Curso* materia;
	bloque* periodo;

};

