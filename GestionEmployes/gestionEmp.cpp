#include <iostream>

using namespace std;

struct SDate
{
    int jour;
    int mois;
    int annee; 
};

struct SEmploye
{
    string nom;
    string prenom;

    SDate dateEmbauche;
    SDate datePriseFonction;
};

int main()
{
	cout << "Bonjours et bienvenue dans	le progamme gestionEmp" << endl;
	return 0;
}