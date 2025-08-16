#include "bloque.h"

bloque::bloque() {
	this->numBloque = new int(0);
	this->mesInicio = new string(" ");
	this->mesFinal = new string("");
}
bloque::bloque(int* numeroBloque, string* mesInicioB, string* mesFinalB)
{
	this->numBloque = numeroBloque;
	this->mesInicio = mesInicioB;
	this->mesFinal = mesFinalB;
}
bloque::~bloque()
{
	delete numBloque;
	delete mesInicio;
	delete mesFinal;
}

void bloque::setNumBloque(int* numeroBloque)
{
	this->numBloque = numeroBloque;
}

void bloque::setMesInicio(string* mesInicioB)
{
	this->mesFinal = mesInicioB;
}

void bloque::setMesFin(string* mesFinalB)
{
	this->mesFinal = mesFinalB;
}

int* bloque::getNumBloque()
{
	return numBloque;
}

string* bloque::getMesInicio()
{
	return mesInicio;
}

string* bloque::getMesFin()
{
	return mesFinal;
}

string* bloque::toString()
{
	stringstream r;
	r << "\t\t\t\t\t---------------------------------------------" << endl;
	r << endl << "\t\t\t\t\tPeriodo: " << *getNumBloque() << endl;
	r << "\t\t\t\t\tInicio: " << *getMesInicio() << endl;
	r << "\t\t\t\t\tFinal: " << *getMesFin() << endl;
	r << "\t\t\t\t\t---------------------------------------------" << endl;

	return new string(r.str());
}
