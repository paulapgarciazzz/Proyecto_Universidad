#include "matricula.h"


matricula::matricula(Estudiante* est, Curso* cur, Grupo* gru, Profesor* pro)
{
	estudiante = est;
	curso = cur;
	grupo = gru;
	profesor = pro;
}

void matricula::setMatriculaEstudiante(Estudiante* est)
{
	estudiante = est;
}

void matricula::setMatriculaCurso(Curso* cur)
{
	curso = cur;
}

void matricula::setMatriculaGrupo(Grupo* gru)
{
	grupo = gru;
}

void matricula::setMatriculaProfesor(Profesor* pro)
{
	profesor = pro;
}

Estudiante* matricula::getMatriculaEstudiante()
{
	return estudiante;
}

Curso* matricula::getMatriculaCurso()
{
	return curso;
}

Grupo* matricula::getMatriculaGrupo()
{
	return grupo;
}

Profesor* matricula::getMatriculaProfesor()
{
	return profesor;
}

string* matricula::mostrarFactura()
{
	stringstream r;
	r << "Factura para: " << *getMatriculaEstudiante()->getNombre()<< endl;
	r << "ID: " << *getMatriculaEstudiante()->getId() << endl;
	r << "Número telefónico: " << *getMatriculaEstudiante()->getNumeroTel() << endl;
	r << "Curso: " << *getMatriculaCurso()->getNombre()<< endl;
	r << "Costo: " << *getMatriculaCurso()->getPrecio()<< " Colones" << endl;
	r << "Grupo: " << *getMatriculaGrupo()->getNumGrupo() << endl;
	r << "Profesor: " << *getMatriculaProfesor()->getNombre() << endl;


	return new string(r.str());
}
