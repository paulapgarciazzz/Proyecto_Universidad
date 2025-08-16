#include "AdminEstudiante.h"

AdminEstudiante::AdminEstudiante()
{
}

void AdminEstudiante::Abrir(int modo)
{
    switch (modo) {
    case 1:
    {
        archivoW.open("C:\\Users\\Pau\\OneDrive\\Documentos\\Escritorio\\Proyecto2_CursosEnLinea\\Estudiantes.txt");
        break;
    }
    case 2:
    {
        archivoR.open("C:\\Users\\Pau\\OneDrive\\Documentos\\Escritorio\\Proyecto2_CursosEnLinea\\Estudiantes.txt");
        break;
    }
    }
}

void AdminEstudiante::Cerrar(int modo)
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

Estudiante* AdminEstudiante::LeerE()
{
    string* nombre = new string();
    int* id = new int();
    int* numeroTel = new int();
    string* email = new string();
    string* especialidad = new string();

    archivoR >> *nombre >> *numeroTel >> *email >> *especialidad;
    return new Estudiante(nombre, id, numeroTel, email, especialidad);
}

bool AdminEstudiante::finArch()
{
    return archivoR.eof();
}

void AdminEstudiante::EscribirE(Estudiante* e)
{
    archivoW << *e->getNombre() << " " << *e->getId() << " " << *e->getNumeroTel() << " " << *e->getEmail() << " " << *e->getEspecialidad() << endl;
}

AdminEstudiante::~AdminEstudiante()
{

}
