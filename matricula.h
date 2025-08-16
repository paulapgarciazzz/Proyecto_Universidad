#pragma once
#include <sstream>
#include "Estudiante.h" 
#include "Curso.h"
#include "Grupo.h" 
#include "Profesor.h" 

class matricula
{
private:
    Estudiante* estudiante;
    Curso* curso;
    Grupo* grupo;
    Profesor* profesor;
public:
    matricula(Estudiante* est, Curso* cur, Grupo* gru, Profesor* pro);
    void setMatriculaEstudiante(Estudiante* est);
    void setMatriculaCurso(Curso* cur);
    void setMatriculaGrupo(Grupo* gru);
    void setMatriculaProfesor(Profesor* pro);
    Estudiante* getMatriculaEstudiante();
    Curso* getMatriculaCurso();
    Grupo* getMatriculaGrupo();
    Profesor* getMatriculaProfesor();
    string* mostrarFactura();
};