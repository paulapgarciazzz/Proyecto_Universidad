#include "listaCurso.h"

listaCurso::listaCurso(){
	primero = NULL;
	actual = NULL;
	ultimo = NULL;
}


listaCurso::listaCurso(nodoCurso* primero, nodoCurso* actual, nodoCurso* ultimo)
{
	this->primero = primero;
	this->actual = actual;
	this->ultimo = ultimo;
}

listaCurso::~listaCurso(){
	while (primero != NULL) {
		nodoCurso* vaciar = primero;
		primero = primero->getSigNodo();
		delete vaciar;
	}
}
void listaCurso::insertarInicio(Curso* cur){
	primero = new nodoCurso(cur,primero);
}

void listaCurso::insertarFinal(Curso* c)
{
	if (primero==NULL) {
		primero = new nodoCurso(c, NULL);
		ultimo = primero;
	}
	else {
		nodoCurso* cu= new nodoCurso(c, NULL);
		ultimo->setSigNodo(cu);
		ultimo = cu;
	}
}

int listaCurso::contador(){
	int contador = 0;
	nodoCurso* c = primero;
	while (c!=NULL) {
		contador++;
		c = c->getSigNodo();
	}
	return contador;
}
void listaCurso::insertarCurso(){
	string* nombreCurso = new string();
	string* id = new string();
	int* horas = new int();
	double* precio = new double();
	string* estado = new string();

	cout << "\n\t\t\t\t\tIngrese el Nombre del Curso: ";
	cin>>*nombreCurso;
	cout << "\t\t\t\t\tIngrese el Identificador del Curso: ";
	cin >> *id;
	cout << "\t\t\t\t\tIngrese las Horas del Curso: ";
	cin >> *horas;
	cout << "\t\t\t\t\tIngrese el Precio del Curso: ";
	cin >> *precio;
	cout << "\t\t\t\t\tIngrese el Estado del Curso: ";
	cin >> *estado;
	Curso* cur = new Curso(nombreCurso,id,horas,precio,estado);
	insertarInicio(cur);
}

string* listaCurso::informeCursos(){
	stringstream r;
	nodoCurso* ppio = primero;
	while (ppio!=NULL) {
		r << *(ppio->getCurso()->toString()) << endl; 
		ppio = ppio->getSigNodo(); 
	}
	return new string(r.str());
}
void listaCurso::setPrimero(nodoCurso* primero)
{
	this->primero = primero;
}
void listaCurso::setActual(nodoCurso* actual)
{
	this->actual = actual;
}
nodoCurso* listaCurso::getPrimero()
{
	return primero;
}
nodoCurso* listaCurso::getActual()
{
	return actual;
}
void listaCurso::next()
{
	actual = actual->getSigNodo();
}
Curso* listaCurso::buscarCursoPorId(string* id)
{
	 nodoCurso* a = primero; 
	while (a != nullptr) {
		if (*(a->getCurso()->getID()) == *id) {
			string* nomC = a->getCurso()->getNombre();
			string* id = a->getCurso()->getID();
			int* hor = a->getCurso()->getHoras();
			double* prec = a->getCurso()->getPrecio();
			string* estad = a->getCurso()->getEstado();
			return a->getCurso();
		}
		a = a->getSigNodo();
	}
}