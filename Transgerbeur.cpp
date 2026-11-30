
#include <iostream>
#include <cstring>
using namespace std;

// Enumeration de l'etat du casier
enum EEtat
{
    VIDE,
    PALETTE,
    ROULEAU
};

// Structure palette
struct SPalette
{
    int poids;
    char reference[20];
};

// Structure rouleau
struct SRouleau
{
    float longueur;
    int numero;
};

// Union contenant une palette ou un rouleau
union UContenu
{
    SPalette palette;
    SRouleau rouleau;
};

// Structure casier
struct SCasier
{
    int px;
    int py;
    EEtat etat;
    UContenu contenu;
};

int main()
{
    cout << "=== PROGRAMME TRANSGERBEUR ===" << endl;

    // 1. Declarer et initialiser un rouleau ro1
    SRouleau ro1 = { 12.5f, 1001 };

    // 2. Declarer une palette pa1
    SPalette pa1;

    pa1.poids = 500;
    strcpy_s(pa1.reference, sizeof(pa1.reference), "PAL-001");

    // 3. Declarer un etat etatC1 a VIDE
    EEtat etatC1 = VIDE;

    // 4. Declarer un contenu cont avec pa1
    UContenu cont;

    cont.palette = pa1;

    // Puis lui affecter ro1
    cont.rouleau = ro1;

    // 5. Declarer un casier c1
    SCasier c1;

    c1.px = 2;
    c1.py = 3;
    c1.etat = PALETTE;
    c1.contenu.palette = pa1;

    // 6. Declarer un casier c2 avec une palette
    SCasier c2;

    c2.px = 1;
    c2.py = 2;
    c2.etat = PALETTE;
    c2.contenu.palette = pa1;

    // 7. Tableau de 9 casiers
    SCasier tabCasier[9] = {};

    tabCasier[0] = c1;
    tabCasier[2] = c2;

    // 8. Affichage des tailles avec sizeof
    cout << "\n=== TAILLES MEMOIRE ===" << endl;

    cout << "int : " << sizeof(int) << " octets" << endl;
    cout << "float : " << sizeof(float) << " octets" << endl;
    cout << "EEtat : " << sizeof(EEtat) << " octets" << endl;

    cout << "SPalette : " << sizeof(SPalette) << " octets" << endl;
    cout << "SRouleau : " << sizeof(SRouleau) << " octets" << endl;
    cout << "UContenu : " << sizeof(UContenu) << " octets" << endl;
    cout << "SCasier : " << sizeof(SCasier) << " octets" << endl;

    cout << "Tableau : "
         << sizeof(tabCasier) << " octets" << endl;

    // Comparaison union et structure
    struct SContenu
    {
        SPalette palette;
        SRouleau rouleau;
    };

    cout << "SContenu : "
         << sizeof(SContenu) << " octets" << endl;

    return 0; 
}
