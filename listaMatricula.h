#pragma once
#include "nodoMatricula.h"
class listaMatricula
{
private:
    nodoMatricula* primero;
    nodoMatricula* actual;
    nodoMatricula* ultimo;

public:
    listaMatricula();
    listaMatricula(nodoMatricula*,nodoMatricula*,nodoMatricula*);
    ~listaMatricula();
    void insertarFinal(matricula*);
    void agregarMatricula(matricula* mat);
    void mostrarMatriculas();
    void eliminarMatricula(int* idEstudiante);
    void setPrimero(nodoMatricula*);
    void setActual(nodoMatricula*);
    nodoMatricula* getPrimero();
    nodoMatricula* getActual();
    void next();
};

