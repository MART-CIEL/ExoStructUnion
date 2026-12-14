
#include <iostream>
#include <iomanip>
using namespace std;

// Structure contenant les 3 composantes RGB
struct SRgb
{
    unsigned char r;
    unsigned char g;
    unsigned char b;
};

// Union permettant de représenter la couleur de 3 façons
union UColor
{
    unsigned int val;
    SRgb components;
    unsigned char tabCol[3];
};

int main()
{
    UColor couleur;
    int choix;

    cout << "===== PROGRAMME RGB =====" << endl;

    cout << "1. Saisir les 3 composantes RGB" << endl;
    cout << "2. Saisir la valeur entiere unique" << endl;

    cout << "Votre choix : ";
    cin >> choix;

    if (choix == 1)
    {
        unsigned int r, g, b;

        cout << "Donner R en hexadecimal : ";
        cin >> hex >> r;

        cout << "Donner G en hexadecimal : ";
        cin >> hex >> g;

        cout << "Donner B en hexadecimal : ";
        cin >> hex >> b;

        if (r > 255 || g > 255 || b > 255)
        {
            cout << "Erreur : chaque composante doit etre entre 00 et FF." << endl;
            return 1;
        }

        // Construction de la valeur unique
        couleur.val = (b * 256 * 256) + (g * 256) + r;
    }
    else if (choix == 2)
    {
        cout << "Donner la valeur RGB en hexadecimal : ";
        cin >> hex >> couleur.val;

        if (couleur.val > 0xFFFFFF)
        {
            cout << "Erreur : la valeur doit etre entre 000000 et FFFFFF." << endl;
            return 1;
        }
    }
    else
    {
        cout << "Choix invalide !" << endl;
        return 1;
    }

    // Affichage des trois representations
    cout << endl;
    cout << "===== RESULTAT =====" << endl;

    cout << hex << uppercase << setfill('0');

    cout << "1. Structure SRgb :" << endl;
    cout << "R = " << setw(2) << (int)couleur.components.r << endl;
    cout << "G = " << setw(2) << (int)couleur.components.g << endl;
    cout << "B = " << setw(2) << (int)couleur.components.b << endl;

    cout << endl;

    cout << "2. Tableau tabCol :" << endl;
    for (int i = 0; i < 3; i++)
    {
        cout << "tabCol[" << i << "] = "
            << setw(2) << (int)couleur.tabCol[i] << endl;
    }

    cout << endl;

    cout << "3. Valeur entiere unique :" << endl;
    cout << "val = " << setw(6) << couleur.val << endl;

    return 0;
}
