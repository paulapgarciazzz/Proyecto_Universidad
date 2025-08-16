#include "AdminArchivosM.h"

AdminArchivosM::AdminArchivosM() {
}
AdminArchivosM::~AdminArchivosM() {
}

void AdminArchivosM::Abrir(int modo) {

    switch (modo) {
    case 1:
    {
        archivoW.open("C:\\Users\\Pau\\OneDrive\\Documentos\\Escritorio\\Proyecto2_CursosEnLinea\\Matriculas.txt");
        break;
    }
    case 2:
    {
        archivoR.open("C:\\Users\\Pau\\OneDrive\\Documentos\\Escritorio\\Proyecto2_CursosEnLinea\\Matriculas.txt");
        break;
    }
    }
}
void AdminArchivosM::Cerrar(int modo) {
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

matricula* AdminArchivosM::LeerM() {
    Estudiante* estudante = new Estudiante();
    Curso* curso = new Curso();
    Grupo* grupo = new Grupo();
    Profesor* profe = new Profesor();


    return new matricula(estudante, curso, grupo, profe);
}
void AdminArchivosM::EscribirM(matricula* m)
{
    archivoW << *m->getMatriculaEstudiante()->getNombre() << " " << *m->getMatriculaEstudiante()->getId() << " " << *m->getMatriculaEstudiante()->getNumeroTel() << " " << *m->getMatriculaEstudiante()->getEmail() << " " << *m->getMatriculaEstudiante()->getEspecialidad() << " " << *m->getMatriculaCurso()->getNombre() << " " << *m->getMatriculaCurso()->getID() << " " << *m->getMatriculaCurso()->getHoras() << " " << *m->getMatriculaCurso()->getPrecio() << " " << *m->getMatriculaCurso()->getEstado() << " " << *m->getMatriculaGrupo()->getNumGrupo() << " " << *m->getMatriculaGrupo()->getCapacidadEst() << " " << *m->getMatriculaGrupo()->getCantEst() << " " << *m->getMatriculaGrupo()->getProfesorGrupo()->getNombre() << " " << *m->getMatriculaGrupo()->getProfesorGrupo()->getId() << " " << *m->getMatriculaGrupo()->getProfesorGrupo()->getNumeroTel() << " " << *m->getMatriculaGrupo()->getProfesorGrupo()->getEmail() << " " << *m->getMatriculaGrupo()->getProfesorGrupo()->getGradoAcademico() << " " << *m->getMatriculaGrupo()->getHorarioGrupo()->getHoraInicio() << " " << *m->getMatriculaGrupo()->getHorarioGrupo()->getHoraFinal() << " " << *m->getMatriculaGrupo()->getHorarioGrupo()->getDias() << " " << *m->getMatriculaGrupo()->getCursoGrupo()->getNombre() << " " << *m->getMatriculaGrupo()->getCursoGrupo()->getID() << " " << *m->getMatriculaGrupo()->getCursoGrupo()->getHoras() << " " << *m->getMatriculaGrupo()->getCursoGrupo()->getPrecio() << " " << *m->getMatriculaGrupo()->getCursoGrupo()->getEstado() << " " << *m->getMatriculaGrupo()->getBloqueGrupo()->getNumBloque() << " " << *m->getMatriculaGrupo()->getBloqueGrupo()->getMesInicio() << " " << *m->getMatriculaGrupo()->getBloqueGrupo()->getMesFin() << " " << *m->getMatriculaProfesor()->getNombre() << " " << *m->getMatriculaProfesor()->getEmail() << " " << *m->getMatriculaProfesor()->getGradoAcademico() << " " << *m->getMatriculaProfesor()->getId() << " " << *m->getMatriculaProfesor()->getNumeroTel() << endl;
}
bool AdminArchivosM::finArch() {
    return archivoR.eof();
}