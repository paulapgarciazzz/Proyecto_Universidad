#include "AdminArchivosP.h"

AdminArchivosP::AdminArchivosP() {
}
AdminArchivosP::~AdminArchivosP() {
}

void AdminArchivosP::Abrir(int modo) {

    switch (modo) {
    case 1:
    {
        archivoW.open("C:\\Users\\Pau\\OneDrive\\Documentos\\Escritorio\\Proyecto2_CursosEnLinea\\Profesores.txt");
        break;
    }
    case 2:
    {
        archivoR.open("C:\\Users\\Pau\\OneDrive\\Documentos\\Escritorio\\Proyecto2_CursosEnLinea\\Profesores.txt");
        break;
    }
    }
}
void AdminArchivosP::Cerrar(int modo) {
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
bool AdminArchivosP::finArch() {
    return archivoR.eof();
}

void AdminArchivosP::EscribirP(Profesor* p)
{
    archivoW << *p->getNombre() << " " << *p->getEmail() << "" << *p->getGradoAcademico() << " " << *p->getId() << " " << *p->getNumeroTel() << endl;
}
Profesor* AdminArchivosP::LeerP() {
    string* nombre = new string;
    string* email = new string;
    string* gradoAcademico = new string;
    int* id = new int;
    int* numeroTel = new int;

    archivoR >> *nombre >> *email >> *gradoAcademico >> *id >> *numeroTel;
    return new Profesor(nombre, id, numeroTel, email, gradoAcademico);

}