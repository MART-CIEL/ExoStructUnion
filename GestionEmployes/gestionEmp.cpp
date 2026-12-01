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

void saisirEmploye(SEmploye& employe)
{
    cout << "Nom : \n";
    (cin, employe.nom);

    cout << "Prenom : ";
    (cin, employe.prenom);

    cout << "\nDate d'embauche : " << endl;

    cout << "Jour : ";
    cin >> employe.dateEmbauche.jour;

    cout << "Mois : ";
    cin >> employe.dateEmbauche.mois;

    cout << "Annee : ";
    cin >> employe.dateEmbauche.annee;

    cout << "\nDate de prise de fonction" << endl;

    cout << "Jour : ";
    cin >> employe.datePriseFonction.jour;

    cout << "Mois : ";
    cin >> employe.datePriseFonction.mois;

    cout << "Annee : ";
    cin >> employe.datePriseFonction.annee;
}

int main()
{
    SEmploye employe;

    employe.nom = "Martinez";
    employe.prenom = "Tristan";

    employe.dateEmbauche = { 15, 9, 2020 };
    employe.datePriseFonction = { 1, 1, 2022 };

    cout << "Bonjours et bienvenue dans le progamme gestionEmp" << endl;
	saisirEmploye(employe);

    cout << "\nInformations de l'employe : " << endl;
    cout << "Nom : " << employe.nom << endl;
    cout << "Prenom : " << employe.prenom << endl;
    cout << "\nDate d'embauche : "
        << employe.dateEmbauche.jour << "/"
        << employe.dateEmbauche.mois << "/"
        << employe.dateEmbauche.annee << endl;
    cout << "Date de prise de fonction : "
        << employe.datePriseFonction.jour << "/"
        << employe.datePriseFonction.mois << "/"
        << employe.datePriseFonction.annee << endl;
	return 0;
}
 