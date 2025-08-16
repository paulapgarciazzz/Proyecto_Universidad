#include "listaMatricula.h"

listaMatricula::listaMatricula()
{
    primero = NULL;
    actual = NULL;
    ultimo = NULL;
}

listaMatricula::listaMatricula(nodoMatricula* primero, nodoMatricula* actual, nodoMatricula* ultimo)
{
    this->primero = primero;
    this->actual = actual;
    this->ultimo = ultimo;
}

listaMatricula::~listaMatricula()
{
    while (primero != NULL) {
        nodoMatricula* vaciar = primero;
        primero = primero->getSigNodo();
        delete vaciar;
    }
}

void listaMatricula::insertarFinal(matricula* m)
{
    if (primero == NULL) {

        primero = new nodoMatricula(m, NULL);
        ultimo = primero;
    }
    else {
        nodoMatricula* ma = new nodoMatricula(m, NULL);
        ultimo->setSigNodo(ma);
        ultimo = ma;
    }
}

void listaMatricula::agregarMatricula(matricula* mat)
{

    nodoMatricula* nuevoNodo = new nodoMatricula();
    nuevoNodo->setSigNodo(primero);
    primero = nuevoNodo;
}

void listaMatricula::mostrarMatriculas()
{
    nodoMatricula* a = primero;
    while (a) {
        cout << a->getInfoMatricula()->mostrarFactura() << endl;
        a = a->getSigNodo();
    }
}

void listaMatricula::eliminarMatricula(int* idEstudiante)
{
    nodoMatricula* a = primero; 
    nodoMatricula* anterior = nullptr;

    while (a != nullptr) {


        if (a->getInfoMatricula()->getMatriculaEstudiante()->getId() == idEstudiante) {
            if (anterior == nullptr) {

                primero = a->getSigNodo();
            }
            else {

                anterior->setSigNodo(a->getSigNodo());
            }
            delete a;
            cout << "Matricula eliminada correctamente." << endl;
            return;
        }
        anterior = a;
        a = a->getSigNodo();
    }

    cout << "Matricula no encontrada.";
}

void listaMatricula::setPrimero(nodoMatricula* primero)
{
    this->primero = primero;
   
}

void listaMatricula::setActual(nodoMatricula* actual)
{
    this->actual = actual;
}

nodoMatricula* listaMatricula::getPrimero()
{
    return primero;
}

nodoMatricula* listaMatricula::getActual()
{
    return actual;
}

void listaMatricula::next()
{
    actual = actual->getSigNodo();
}
