#include "AdminArchivosB.h"

AdminArchivosB::AdminArchivosB() {
}
AdminArchivosB::~AdminArchivosB() {
}

void AdminArchivosB::EscribirB(bloque* b)
{
    archivoW << *b->getNumBloque() << " " << *b->getMesInicio() << " " << *b->getMesFin() << " " << endl;
}

bloque* AdminArchivosB::LeerB() {
    int* numBloque = new int;
    string* mesInicio = new string;
    string* mesFinal = new string;
    archivoR >> *numBloque >> *mesInicio >> *mesFinal; 
    return new bloque(numBloque, mesInicio, mesFinal);
}

bool AdminArchivosB::finArch() {
    return archivoR.eof();
}

void AdminArchivosB::Abrir(int modo) {

    switch (modo) {
    case 1:
    {
        archivoW.open("C:\\Users\\Pau\\OneDrive\\Documentos\\Escritorio\\Proyecto2_CursosEnLinea\\Bloque.txt");
        break;
    }
    case 2:
    {
        archivoR.open("C:\\Users\\Pau\\OneDrive\\Documentos\\Escritorio\\Proyecto2_CursosEnLinea\\Bloque.txt");
        break;
    }
    }
}
void AdminArchivosB::Cerrar(int modo) {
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
