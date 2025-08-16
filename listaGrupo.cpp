#include "listaGrupo.h"

listaGrupo::listaGrupo(){
	primero = NULL; 
	actual = NULL; 
	ultimo = NULL; 
}

listaGrupo::listaGrupo(nodoGrupo* primero, nodoGrupo* actual, nodoGrupo* ultimo)
{
	this->primero = primero;
	this->actual = actual;
	this->ultimo = ultimo;
}
listaGrupo::~listaGrupo(){
	while (primero != NULL) {
		nodoGrupo* vaciar = primero;
		primero = primero->getSigNodo();
		delete vaciar;
	}
}
void listaGrupo::informeGrupoEspecifico(int *numGrupo)
{
	 nodoGrupo* a = primero;
	bool encontrado = false;

	while (a != nullptr) {
		if (*a->getInfoGrupo()->getNumGrupo() == *numGrupo) {

			cout << *(a->getInfoGrupo()->GrupoString()) << endl;
			encontrado = true;
			break;
		}
		a = a->getSigNodo();
	}

	if (!encontrado) {
		cout <<endl<< "\t\t\t\t\tNo se encontró ningún grupo con el ID: " << *numGrupo << endl;
	}
	
}
void listaGrupo::InsertarInicio(Grupo* grup){
	primero = new nodoGrupo(grup, primero);
}
void listaGrupo::insertarFinal(Grupo* g)
{
	if (primero == NULL) {
		primero = new nodoGrupo(g, NULL);
		ultimo = primero;
	}
	else {
		nodoGrupo* gr = new nodoGrupo(g, NULL);
		ultimo->setSigNodo(gr);
		ultimo = gr;
	}
}
int listaGrupo::contador(){
	int contador = 0;
	nodoGrupo* g = primero; //ppio
	while (g != NULL) {
		contador++;
		g = g->getSigNodo();
	}
	return contador;
}

void listaGrupo::IngresarGrupo(){
	listaCurso* c = new listaCurso();
	int* numGrup = new int();
	int* capEst = new int();
	int* cantEst = new int();
	string* idcurso = new string();
	Profesor* profe = new Profesor();
	bloque* periodo = new bloque();
	Horario* horar = new Horario();
	Curso* materia = new Curso();
	cout<<endl << "\t\t\t\t\tIngrese el Numero de Grupo: ";
	cin >> *numGrup;
	cout << "\t\t\t\t\tInserte la Capacidad de Estudiantes: ";
	cin >> *capEst;
	cout << "\t\t\t\t\tInserte la Cantidad de Estudiantes: ";
	cin >> *cantEst;
	cout << "\t\t\t\t\tInserte el Identificador del Curso: ";
	cin >> *idcurso;
	materia = c->buscarCursoPorId(idcurso);
	horar = AsignarHorario(); 
	periodo = nullptr;
	profe = nullptr;
	Grupo* grup = new Grupo(numGrup, capEst,cantEst, horar, profe,materia,periodo);
	InsertarInicio(grup);
	cout << "" << endl;
}
Grupo* listaGrupo::buscarGrupoId(int* id)
{
	nodoGrupo* a = primero;

	while (a != NULL) {
		if (*(a->getInfoGrupo()->getNumGrupo()) == *id) {
			return a->getInfoGrupo();
		}
		a = a->getSigNodo();
	}
	return NULL;
}
void listaGrupo::setPrimero(nodoGrupo* primero)
{
	this->primero = primero;
}
void listaGrupo::setActual(nodoGrupo* actual)
{
	this->actual = actual;
}
nodoGrupo* listaGrupo::getPrimero()
{
	return primero;
}
nodoGrupo* listaGrupo::getActual()
{
	return actual;
}
void listaGrupo::next()
{
	actual = actual->getSigNodo();
}
Horario* listaGrupo::AsignarHorario(){
	nodoGrupo* g=new nodoGrupo();
	double* horai = new double();
	double* horaf = new double();
	string* dias = new string();
	cout << "\t\t\t\t\tInserte la Hora de Inicio lectivo (Hora Militar): ";
	cin >> *horai;
	cout << "\t\t\t\t\tInserte la Hora de Finalizacion (Hora Militar): ";
	cin >> *horaf;
	cout << "\t\t\t\t\tInserte el Dias de Leccion (ej: martes,viernes...): ";
	cin >> *dias;
	Horario* h = new Horario(horai,horaf,dias);
	return h;
}
void listaGrupo::AsignarProfesorGrupo( int* numGrupo,listaProfesor* listaprof) {
	nodoGrupo* p = primero;
	int* idprofe=new int();
	Profesor* profe = new Profesor(); 
	while (p!=NULL) { 
		if (*(p->getInfoGrupo()->getNumGrupo())== *numGrupo) {
			cout<<endl << "\t\t\t\t\tGrupo Encontrado!" << endl;
			cout<<endl << *(p->getInfoGrupo()->GrupoString())<<endl;
			cout <<endl<< "\t\t\t\t\tInserte el Id del Profesor: ";
			cin >> *idprofe;
			listaprof->informeProfeEspecifico(idprofe); 
			profe = listaprof->BuscarProfesor(idprofe);
			if (profe!=NULL) {
				p->getInfoGrupo()->setProfesorGrupo(profe); 
				cout <<endl<< "\t\t\t\t\tProfesor asignado exitosamente al grupo." << endl;
			}
			else {
				cout << "\t\t\t\t\tError! Profesor no encontrado." << endl;
			}
			return;
		}
		p = p->getSigNodo(); 
	}
	cout<<endl << "\t\t\t\t\tError! Grupo no encontrado." << endl;
}

void listaGrupo::AsignarCursoGrupo(int* numGrupo, listaCurso* listacur)
{
	nodoGrupo* a = primero;
	string* identificadorC = new string();
	Curso* Cur = new Curso();
	while (a != NULL) {
		if (*(a->getInfoGrupo()->getNumGrupo()) == *numGrupo) {
			cout << endl << "\t\t\t\t\tGrupo Encontrado!" << endl;
			cout << endl << *(a->getInfoGrupo()->GrupoString()) << endl;
			cout << "\t\t\t\t\tInserte el Identificador del Curso: ";
			cin >> *identificadorC;
			Cur = listacur->buscarCursoPorId(identificadorC);
			if (Cur != NULL) {
				a->getInfoGrupo()->setCursoGrupo(Cur);
				cout << endl << "\t\t\t\t\tCurso Asignado exitosamente al grupo." << endl;
				
			}
			else {
				cout << "\t\t\t\t\tError! Curso no encontrado." << endl;
			}
			return;
		}
		a = a->getSigNodo(); 
	}
	cout << endl << "\t\t\t\t\tError! Grupo no encontrado." << endl;
}

void listaGrupo::AsignarBloqueGrupo(int* numGrupo, listaBloque* listab){
	nodoGrupo* a= primero;
	int* numbloq = new int();
	bloque* periodo = new bloque();
	while (a != NULL) {
		if (*(a->getInfoGrupo()->getNumGrupo()) == *numGrupo) {
			cout << endl << "\t\t\t\t\tGrupo Encontrado!" << endl;
			cout << endl << *(a->getInfoGrupo()->GrupoString()) << endl;
			cout << endl << "\t\t\t\t\t-------------Asignacion de Periodo-----------" << endl;
			cout << "\t\t\t\t\tInserte el Numero  de Periodo: ";
			cin >> *numbloq;
			periodo = listab->BuscarBloqueNum(numbloq);
			if (periodo != NULL) {
				a->getInfoGrupo()->setBloqueGrupo(periodo);
				cout << endl << "\t\t\t\t\tBloque Asignado exitosamente al grupo." << endl;
			}
			else {
				cout << "\t\t\t\t\tError! Bloque no encontrado." << endl;
			}
			return;
		}
		a = a->getSigNodo();
	}
	cout << "\t\t\t\t\tError! Bloque no encontrado." << endl;
}
