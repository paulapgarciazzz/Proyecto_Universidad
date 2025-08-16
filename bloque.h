#pragma once
#include <iostream>
#include <sstream>

using namespace std;

class bloque
{
private:
	int* numBloque;
	string* mesInicio;
	string* mesFinal;


public:
	bloque();
	bloque(int*, string*, string*);
	~bloque();
	void setNumBloque(int*);
	void setMesInicio(string*);
	void setMesFin(string*);
	int* getNumBloque();
	string* getMesInicio();
	string* getMesFin();

	string* toString();
};