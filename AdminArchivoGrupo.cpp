#include "AdminArchivoGrupo.h"

AdminArchivoGrupo::AdminArchivoGrupo()
{
}

void AdminArchivoGrupo::Abrir(int modo)
{
    switch (modo) {
    case 1:
    {
        archivoW.open("C:\\Users\\Pau\\OneDrive\\Documentos\\Escritorio\\Proyecto2_CursosEnLinea\\Grupo.txt");
        break;
    }
    case 2:
    {
        archivoR.open("C:\\Users\\Pau\\OneDrive\\Documentos\\Escritorio\\Proyecto2_CursosEnLinea\\Grupo.txt");
        break;
    }
    }
}

void AdminArchivoGrupo::Cerrar(int modo)
{
    switch (modo) {
    case 1:
    {
        archivoW.close();
        break;
    }
    case 2:
    {
        archivoR.close();
        break;
    }

    }
}

Grupo* AdminArchivoGrupo::LeerG() {
    int* idGrupo = new int;
    int* numGrupo = new int;
    int* capacidadEst = new int;
    int* cantEst = new int;
    Curso* materia = new Curso();
    bloque* periodo = new bloque();
    Profesor* docente = new Profesor();
    Horario* horarioGrupo = new Horario();
    archivoR >> *idGrupo >> *numGrupo >> *capacidadEst >> *cantEst;

    return new Grupo(numGrupo, capacidadEst, cantEst, horarioGrupo, docente, materia, periodo);
}

bool AdminArchivoGrupo::finArch()
{
    return archivoR.eof();
}

void AdminArchivoGrupo::EscribirG(Grupo* g)
{
    archivoW << *g->getNumGrupo() << " " << *g->getCapacidadEst() << " " << *g->getCantEst() << " " << *g->getProfesorGrupo()->getNombre() << " " << *g->getProfesorGrupo()->getId() << " " << *g->getProfesorGrupo()->getNumeroTel() << " " << *g->getProfesorGrupo()->getEmail() << " " << *g->getProfesorGrupo()->getGradoAcademico() << " " << *g->getHorarioGrupo()->getHoraInicio() << " " << *g->getHorarioGrupo()->getHoraFinal() << " " << *g->getHorarioGrupo()->getDias() << " " << *g->getCursoGrupo()->getNombre() << " " << *g->getCursoGrupo()->getID() << " " << *g->getCursoGrupo()->getHoras() << " " << *g->getCursoGrupo()->getPrecio() << " " << *g->getCursoGrupo()->getEstado() << " " << *g->getBloqueGrupo()->getNumBloque() << " " << *g->getBloqueGrupo()->getMesInicio() << " " << *g->getBloqueGrupo()->getMesFin() << endl;

}

AdminArchivoGrupo::~AdminArchivoGrupo()
{
}
