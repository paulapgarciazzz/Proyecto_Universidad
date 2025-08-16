#include "InterfazRamHDBloque.h"
#include "InterfazRamHDCurso.h"
#include "InterfazRamHDMatricula.h"
#include "InterfazRamHDProfesor.h"
#include "InterfazRamEstudiante.h"
#include "InterfazGrupo.h" 
using namespace std;
int main() {
	int opcionUsuario = 0;
	int opcionUsuario2 = 8;
	listaEstudiante *listaEstudiantes = new listaEstudiante();
	listaProfesor *listaProfesores= new listaProfesor();
	listaCurso *listaCurs= new listaCurso();
	listaGrupo *listagrup= new listaGrupo();
	listaMatricula *listaMatriculas= new listaMatricula();
	listaBloque *listaDeBloques= new listaBloque();

	AdminArchivoCurso* adArchCurso = new AdminArchivoCurso(); 
	InterfazRamHDCurso* rHDCur = new InterfazRamHDCurso(); 
	AdminEstudiante* adArchEst = new AdminEstudiante();
	InterfazRamEstudiante* rHDEst = new InterfazRamEstudiante();
	AdminArchivoGrupo* adArchGrup = new AdminArchivoGrupo();
	InterfazGrupo* rHDGrup = new InterfazGrupo();
	AdminArchivosB* adArchBloq = new AdminArchivosB();
	InterfazRamHDBloque* rHDBloq = new InterfazRamHDBloque();
	AdminArchivosP* adArchProfe = new AdminArchivosP();
	InterfazRamHDProfesor* rHDProfe = new InterfazRamHDProfesor();
	AdminArchivosM* adArchMat = new AdminArchivosM();
	InterfazRamHDMatricula* rHDMat = new InterfazRamHDMatricula();
	int* numgrupo = new int();
	do {
		system("CLS");
		cout << "\t\t\t\t\t----------MENU PRINCIPAL---------------- - " << endl;
		cout << "\t\t\t\t\t(1)- Administracion" << endl;
		cout << "\t\t\t\t\t(2)- Matriculas " << endl;
		cout << "\t\t\t\t\t(3)- Busquedas e Informes" << endl;
		cout << "\t\t\t\t\t(4)- Guardar los Datos en Archivos" << endl;
		cout << "\t\t\t\t\t(5)- Abrir los Datos en Archivos" << endl;
		cout << "\t\t\t\t\t(0)- Salir" << endl;
		cout << "\t\t\t\t\tIngrese la Opcion: ";
		cin >> opcionUsuario;
		switch (opcionUsuario) {
		case 1: {
			do {

				system("CLS");

				cout << "\t\t\t\t\t----------ADMINISTRACION-----------------" << endl;
				cout << "\t\t\t\t\t(1)- Ingresar Profesor" << endl;   //listo
				cout << "\t\t\t\t\t(2)- Ingresar Estudiante" << endl;  //listo
				cout << "\t\t\t\t\t(3)- Ingresar Bloque o Periodo" << endl; //listo
				cout << "\t\t\t\t\t(4)- Ingresar Curso" << endl;   //listo
				cout << "\t\t\t\t\t(5)- Ingresar Grupo" << endl;    //listo
				cout << "\t\t\t\t\t(6)- Asignar Profesor a Grupo" << endl; //listo
				cout << "\t\t\t\t\t(7)- Asignar Curso a Grupo" << endl; //listo
				cout << "\t\t\t\t\t(8)- Regresar al Menu Principal" << endl;
				cout << "\t\t\t\t\tIngrese la Opcion: ";
				cin >> opcionUsuario2;
				switch (opcionUsuario2)
				{
				case 1: {
					system("cls");
					string nombre;
					int id, telefono;
					string email, grado;
					cout << "\t\t\t\t\t----------------ADMINISTRACION---------------------" << endl;
					cout << "\n\t\t\t\t\t---------------Ingreso de Profesor-----------------" << endl;
					// Ingresar datos del profesor
					cout <<endl<< "\t\t\t\t\tIngrese el nombre del profesor: ";
					cin >> nombre;
					cout << "\t\t\t\t\tIngrese la identificacion: ";
					cin >> id;
					cout << "\t\t\t\t\tIngrese el telefono: ";
					cin >> telefono;
					cout << "\t\t\t\t\tIngrese el email: ";
					cin >> email;
					cout << "\t\t\t\t\tIngrese el grado academico: ";
					cin >> grado;

					string* pNombre = new string(nombre);
					int* pId = new int(id);
					int* pTelefono = new int(telefono);
					string* pEmail = new string(email);
					string* pGrado = new string(grado);
					// Crear objeto Profesor y agregarlo a la lista
					Profesor* profesor = new Profesor(pNombre, pId, pTelefono, pEmail, pGrado);
					listaProfesores->ingresarProfesor(profesor);
					cout<<endl << "\t\t\t\t\tProfesor agregado correctamente." << endl;

					system("pause");
					break;
				}
				case 2: {
					system("cls");
					string nombre;
					int id, telefono;
					string email, carrera;
					cout << "\t\t\t\t\t----------------ADMINISTRACION---------------------" << endl;
					cout << "\n\t\t\t\t\t----------Ingreso de Estudiante-----------------" << endl;
					// Ingresar datos del estudiante
					cout<<endl << "\t\t\t\t\tIngrese el nombre del estudiante: ";
					cin >> nombre;
					cout << "\t\t\t\t\tIngrese la identificacion: ";
					cin >> id;
					cout << "\t\t\t\t\tIngrese el telefono: ";
					cin >> telefono;
					cout << "\t\t\t\t\tIngrese el email: ";
					cin >> email;
					cout << "\t\t\t\t\tIngrese la carrera: ";
					cin >> carrera;

					string* pNombre = new string(nombre);
					int* pId = new int(id);
					int* pTelefono = new int(telefono);
					string* pEmail = new string(email);
					string* pCarrera = new string(carrera);

					// Crear objeto Estudiante y agregarlo a la lista
					Estudiante* estudiante = new Estudiante(pNombre, pId, pTelefono, pEmail, pCarrera);
					listaEstudiantes->ingresarEstudiante(estudiante);
					cout <<endl<< "\t\t\t\t\tEstudiante agregado correctamente." << endl;
					system("pause");
					break;
				}
				case 3: {
					system("cls");
					cout << "\t\t\t\t\t----------------ADMINISTRACION---------------------" << endl;
					cout << "\n\t\t\t\t\t------------Ingreso de Bloque o Periodo-----------------" << endl;
					int numBloque;
					string mesInicio, mesFinal;

					cout<<endl << "\t\t\t\t\tIngrese el numero de bloque: ";
					cin >> numBloque;
					cout << "\t\t\t\t\tIngrese el mes de inicio: ";
					cin >> mesInicio;
					cout << "\t\t\t\t\tIngrese el mes de fin: ";
					cin >> mesFinal;


					int* NBloque = new int(numBloque);
					string* MInicio = new string(mesInicio);
					string* MFin = new string(mesFinal);

					bloque* nuevoBloque = new bloque(NBloque, MInicio, MFin);
					listaDeBloques->InsertarInicio(nuevoBloque);

					cout << "\t\t\t\t\tBloque agregado exitosamente." << endl;
					system("pause");
					break;
				}
				case 4: {
					system("cls");
					cout << "\t\t\t\t\t----------------ADMINISTRACION---------------------" << endl;
					cout << "\n\t\t\t\t\t----------------Ingreso de Curso-------------------" << endl;
					listaCurs->insertarCurso();
					cout<<endl << "\t\t\t\t\tCurso agregado correctamente." << endl;
					system("pause");
					break;
				}
				case 5: {
					system("cls");
					cout << "\t\t\t\t\t----------------ADMINISTRACION---------------------" << endl;
					cout << "\n\t\t\t\t\t---------------Ingreso de Grupo-------------------" << endl;
					listagrup->IngresarGrupo();
					cout << "\t\t\t\t\tGrupo agregado correctamente." << endl;
					system("pause");
					break;
				}
				case 6: {
					system("cls");
					cout << "\t\t\t\t\t----------------ADMINISTRACION---------------------" << endl;
					cout << "\n\t\t\t\t\t----------Asignar Profesor a Grupo-----------------" << endl;
					cout << "\t\t\t\t\tIngrese el Numero de Grupo a buscar: ";
					cin >> *numgrupo;
					listagrup->AsignarProfesorGrupo(numgrupo,listaProfesores);
					cout << endl;
					system("pause");
					break;
				}
				case 7: {
					system("cls");
					cout << "\t\t\t\t\t----------------ADMINISTRACION---------------------" << endl;
					cout << "\n\t\t\t\t\t----------Asignar Curso a Grupo-----------------" << endl;
					cout << "\t\t\t\t\tIngrese el Numero de Grupo a buscar: ";
					cin >> *numgrupo;
					listagrup->AsignarCursoGrupo(numgrupo,listaCurs);
					listagrup->AsignarBloqueGrupo(numgrupo,listaDeBloques);
					cout << endl;
					system("pause");
					break;
				}
				}
			} while (opcionUsuario2 != 8);
			break;
		}
		case 2: {
			do {
				system("CLS");
				cout << "\t\t\t\t\t----------MATRICULA-----------------" << endl;
				cout << "\t\t\t\t\t(1)- Matricular Estudiante" << endl; //falta
				cout << "\t\t\t\t\t(2)- Desmatricular Estudiante" << endl; //falta
				cout << "\t\t\t\t\t(8) Regresar al Menu Principal" << endl;
				cout << "\t\t\t\t\tIngrese la Opcion: ";
				cin >> opcionUsuario2;
				switch (opcionUsuario2)
				{
				case 1: {
					system("CLS");
					cout << "\t\t\t\t\t----------------MATRICULA---------------------" << endl;
					cout << "\n\t\t\t\t\t----------Matricular Estudiante-----------------" << endl;
					// Crear punteros dinámicos
					int* idEstudiante = new int;
					string* idCurso = new string;
					int* idGrupo = new int;
					int* idProfesor = new int;

					cout << "\t\t\t\t\tIngrese el ID del Estudiante: ";
					cin >> *idEstudiante;
					cout << "\t\t\t\t\tIngrese el ID del Curso: ";
					cin >> *idCurso;
					cout << "\t\t\t\t\tIngrese el ID del Grupo: ";
					cin >> *idGrupo;
					cout << "\t\t\t\t\tIngrese el ID del Profesor: ";
					cin >> *idProfesor;

					Estudiante* estudiante = listaEstudiantes->buscarEstudiantePorId(idEstudiante);
					Curso* curso = listaCurs->buscarCursoPorId(idCurso);
					Grupo* grupo = listagrup->buscarGrupoId(idGrupo);
					Profesor* profesor = listaProfesores->BuscarProfesor(idProfesor);

					if (estudiante && curso && grupo && profesor) {
						// Crear la nueva matrícula
						matricula* mat = new matricula(estudiante, curso, grupo, profesor);
						// Agregar la matrícula a la lista
						listaMatriculas->agregarMatricula(mat);
						cout << "Estudiante matriculado correctamente." << endl;
					}
					else {
						cout << "Error: No se encontro uno o mas de los registros solicitados." << endl;
					}

					listaMatriculas->mostrarMatriculas();
					system("pause");
					break;
				}
				case 2: {
					system("CLS");
					cout << "\t\t\t\t\t----------------MATRICULA---------------------" << endl;
					cout << "\n\t\t\t\t\t----------Desmatricular Estudiante-----------------" << endl;

					int* idEstudiante = new int;
					cout << "\t\t\t\t\tIngrese el ID del Estudiante para desmatricular: ";
					cin >> *idEstudiante;

					listaMatriculas->eliminarMatricula(idEstudiante);

					delete idEstudiante;
					system("pause");
					break;
				}
				}
			} while (opcionUsuario2 != 8);
			break;
		}
		case 3: {
			do {
				system("CLS");
				cout << "\t\t\t\t\t------------BUSQUEDAS E INFORME-----------------" << endl;
				cout << "\t\t\t\t\t(1)- Informe de Profesores Registrados" << endl; //listo
				cout << "\t\t\t\t\t(2)- Informe de Estudiantes Registrados" << endl; //listo
				cout << "\t\t\t\t\t(3)- Informe de Profesor Especifico" << endl; //listo
				cout << "\t\t\t\t\t(4)- Informe de Periodos Habilitados para el Anno" << endl;   //falta
				cout << "\t\t\t\t\t(5)- Informe de Grupo Especifico" << endl; //listo
				cout << "\t\t\t\t\t(6)- Informe de Cursos (Prueba)" << endl;//prueba funcional
				cout << "\t\t\t\t\t(8)- Regresar al Menu Principal" << endl;
				cout << "\t\t\t\t\tIngrese la Opcion: ";
				cin >> opcionUsuario2;
				switch (opcionUsuario2)
				{
				case 1: {
					system("CLS");
					cout << "\t\t\t\t\t-----------------BUSQUEDAS E INFORME---------------------" << endl;
					cout << "\n\t\t\t\t\t----------Informe de Profesores Registrados---------------" << endl;

					// Mostrar todos los profesores registrados
					cout<<endl << "\t\t\t\t\tProfesores registrados:" << endl;
					cout << listaProfesores->profeRegistrados();
					system("pause");
					break;
				}
				case 2: {
					system("CLS");
					cout << "\t\t\t\t\t----------------BUSQUEDAS E INFORME---------------------" << endl;
					cout << "\n\t\t\t\t\t----------Informe de Estudiantes Registrados---------------" << endl;
					// Mostrar todos los estudiantes registrados
					cout<<endl << "\t\t\t\t\tEstudiantes registrados:" << endl;
					cout << listaEstudiantes->informeEstudiantesRegistrados();

					system("pause");
					break;
				}
				case 3: {
					system("CLS");
					cout << "\t\t\t\t\t----------------BUSQUEDAS E INFORME---------------------" << endl;
					cout << "\n\t\t\t\t\t----------Informe de Profesor Especifico---------------" << endl;
					// Buscar profesor por ID
					int* id=new int();
					cout<<endl << "\t\t\t\t\tIngrese el ID del profesor para buscar: ";
					cin >> *id;
					listaProfesores->informeProfeEspecifico(id);
					system("pause");
					break;
				}
				case 4: {
					system("CLS");
					cout << "\t\t\t\t\t-----------------------BUSQUEDAS E INFORME-----------------------" << endl;
					cout << "\n\t\t\t\t\t---------Informe de Periodos Habilitados para el Anno----------" << endl;
					listaDeBloques->mostrarBloques(); 
					system("pause");
					break;
				}
				case 5: {
					system("CLS");
					cout << "\t\t\t\t\t----------------BUSQUEDAS E INFORME---------------------" << endl;
					cout << "\n\t\t\t\t\t----------Informe de Grupo Especifico----------" << endl;
					cout << "\t\t\t\t\tIngrese el Numero de Grupo a buscar: "; 
					cin >> *numgrupo;
					cout << endl;
					listagrup->informeGrupoEspecifico(numgrupo);
					system("pause");
					break;
				}
				case 6: {
					system("CLS");
					cout << "\t\t\t\t\t----------------BUSQUEDAS E INFORME-----------------" << endl;
					cout << "\n\t\t\t\t\t--------------Informe de Cursos-------------------" << endl;
					cout << "\t\t\t\t\tCursos registrados:" << endl;
					cout << *listaCurs->informeCursos();
					system("pause");
					break;
				}
				}
			} while (opcionUsuario2 != 8);
			break;
		}
		case 4: {
			system("CLS");
			cout << "\t\t\t\t\tGuardando los Datos...." << endl;
			cout <<endl<< "\t\t\t\t\tGuardando Estudiante..." << endl;
			rHDEst->RamToHDEstudiante(adArchEst, listaEstudiantes);
			cout << "\t\t\t\t\tGuardando Cursos..." << endl;
			rHDCur->RamToHDCurso(adArchCurso,listaCurs);
			cout << "\t\t\t\t\tGuardando Grupos..." << endl;
			rHDGrup->RamToHDGrupo(adArchGrup, listagrup);
			cout << "\t\t\t\t\tGuardando Bloques..." << endl;
			rHDBloq->RamToHDBloque(adArchBloq, listaDeBloques);
			cout << "\t\t\t\t\tGuardando Profesores..." << endl;
			rHDProfe->RamToHDProfesor(adArchProfe, listaProfesores);
			cout << "\t\t\t\t\tGuardando Matriculas..." << endl;
			rHDMat->RamToHDMatricula(adArchMat, listaMatriculas);

			system("pause");
			break;
		}
		case 5: {
			system("CLS");
			cout << "\t\t\t\t\tAbriendo los datos...." << endl;
			cout <<endl<< "\t\t\t\t\tAbriendo datos de los Estudiantes...." << endl;
			rHDEst->HDToRamEstudiante(adArchEst, listaEstudiantes);
			listaEstudiantes->setActual(listaEstudiantes->getPrimero());
			
			while (listaEstudiantes->getActual() && listaEstudiantes->getActual()->getEstudiante()->getId() != 0) {
				cout << listaEstudiantes->getActual()->getEstudiante()->toString();
				listaEstudiantes->next();
			}
			
			cout << "\t\t\t\t\tAbriendo los datos de los Grupos...." << endl;
			rHDGrup->HDToRamGrupo(adArchGrup, listagrup);
			listagrup->setActual(listagrup->getPrimero());

			while (listagrup->getActual() && listagrup->getActual()->getInfoGrupo()->getNumGrupo() != 0) {
				cout << listagrup->getActual()->getInfoGrupo()->GrupoString(); 
				listagrup->next(); 
			}
			cout << "\t\t\t\t\tAbriendo los datos de los Periodos Lectivos...." << endl;
			rHDBloq->HDToRamBloque(adArchBloq, listaDeBloques);
			listaDeBloques->setActual(listaDeBloques->getPrimero()); 

			while (listaDeBloques->getActual() && listaDeBloques->getActual()->getNInfo()->getNumBloque() != 0) {
				cout << listaDeBloques->getActual()->getNInfo()->toString();
				listaDeBloques->next();
			}
			cout << "\t\t\t\t\tAbriendo los datos de los Profesores...." << endl;
			rHDProfe->HDToRamProfesor(adArchProfe, listaProfesores); 
			listaProfesores->setActual(listaProfesores->getPrimero()); 

			while (listaProfesores->getActual() && *listaProfesores->getActual()->getProfesor()->getId() != 0) { 
				cout << *listaProfesores->getActual()->getProfesor()->toString(); 
				listaProfesores->next(); 
				system("pause");
				break;
			}
			cout << "\t\t\t\t\tAbriendo los datos de los Cursos...." << endl;
			rHDCur->HDToRamCurso(adArchCurso, listaCurs);
			listaCurs->setActual(listaCurs->getPrimero());

			while (listaCurs->getActual() && *listaCurs->getActual()->getCurso()->getID() != "") {
				cout << listaCurs->getActual()->getCurso()->toString();
				listaCurs->next();
			}
			/*
			rHDMat->HDToRamMatricula(adArchMat, listaMatriculas);
			listaMatriculas->setActual(listaMatriculas->getPrimero());
			while (listaMatriculas->getActual() && listaMatriculas->getActual()->getInfoMatricula()->getMatriculaEstudiante()->getId() != 0) {
				cout << listaMatriculas->getActual()->getInfoMatricula()->mostrarFactura();
				listaMatriculas->next();
				
			}*/
		}
		}
	} while (opcionUsuario != 0);	
	delete numgrupo;
	delete listaEstudiantes;
	delete listaCurs;
	delete listaDeBloques;
	delete listagrup; 

}