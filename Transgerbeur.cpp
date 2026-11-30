#include <iostream>

using namespace std;

enum EEtat
{vide,palette,rouleau};

union UContenu
{
	SPalette palette;
	SRouleau rouleau;
};

struct SPalette
{
	int poids;
	char reference[20];
};

struct SRouleau
{
	int longueur;
	int numéro;
};

struct SCasier
{
	int px;
	int py;

	EEtat etat;

	UContenu contenu;
};

SCasier tabCasier[9];

int main()
{
	cout << "Bonjours et bienvenue dans le progamme Transgerbeur" << endl;
	return 0;
}