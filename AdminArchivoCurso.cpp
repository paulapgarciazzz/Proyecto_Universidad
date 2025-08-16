#include "AdminArchivoCurso.h"

AdminArchivoCurso::AdminArchivoCurso()
{
}

void AdminArchivoCurso::Abrir(int modo)
{
    switch (modo) {
    case 1:
    {
        archivoW.open("C:\\Users\\Pau\\OneDrive\\Documentos\\Escritorio\\Proyecto2_CursosEnLinea\\Curso.txt");
        break;
    }
    case 2:
    {
        archivoR.open("C:\\Users\\Pau\\OneDrive\\Documentos\\Escritorio\\Proyecto2_CursosEnLinea\\Curso.txt");
        break;
    }
    }
}

void AdminArchivoCurso::Cerrar(int modo)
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

Curso* AdminArchivoCurso::LeerC()
{
    string* nombre = new string();
    string* id = new string();
    string* estado = new string();
    int* horas = new int();
    double* precio = new double();

    archivoR >> *nombre >> *id >> *estado >> *horas >> *precio;

    return new Curso(nombre, id, horas, precio, estado);
}

void AdminArchivoCurso::EscribirC(Curso* c)
{
    archivoW << *c->getNombre() << " " << *c->getID() << " " << *c->getHoras() << " " << *c->getPrecio() << " " << *c->getEstado() << endl;
}

bool AdminArchivoCurso::finArch()
{
    return archivoR.eof();
}

AdminArchivoCurso::~AdminArchivoCurso()
{
}
