#pragma once
#include <fstream>
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "Curso.h"
class AdminArchivoCurso
{
public:
    AdminArchivoCurso();
    void Abrir(int modo);
    void Cerrar(int modo);
    Curso* LeerC();
    void EscribirC(Curso* c);
    bool finArch();

    virtual ~AdminArchivoCurso();
private:
    ofstream archivoW;
    ifstream archivoR;
};

