#pragma once
#include <iostream>
#include <sstream>
#include "nodoGrupo.h"
#include "listaProfesor.h"
#include "listaCurso.h"
#include "listaBloque.h"
class listaGrupo{

public:
	listaGrupo();
	listaGrupo(nodoGrupo*, nodoGrupo*, nodoGrupo*);
	~listaGrupo();
	void informeGrupoEspecifico(int *numGrupo);
	void InsertarInicio(Grupo*);
	void insertarFinal(Grupo*);
	int contador();
	void IngresarGrupo(); 
	Horario* AsignarHorario();
	void AsignarProfesorGrupo(int* numGrupo,listaProfesor*);
	void AsignarCursoGrupo(int* numGrupo,listaCurso*);
	void AsignarBloqueGrupo(int* numGrupo, listaBloque*);
	Grupo* buscarGrupoId(int*);
	void setPrimero(nodoGrupo*);
	void setActual(nodoGrupo*);
	nodoGrupo* getPrimero();
	nodoGrupo* getActual();
	void next();
private:
	nodoGrupo* primero;
	nodoGrupo* actual;
	nodoGrupo* ultimo;
};

