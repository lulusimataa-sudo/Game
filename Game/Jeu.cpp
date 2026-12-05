#include "Jeu.h"
#include <limits>
Jeu::Jeu(string nom1, string nom2) : joueur1(nom1, 'X'), joueur2(nom2, 'O')
{
}

void Jeu::demarrer()
{
    int ligne=0, colonne=0;
    char symbole = 'X';
    bool victoire = false;

    cout << "\n===== TIC TAC TOE =====\n";

    cout << "\nLES JOUEURS :\n";
    joueur1.afficher();
    joueur2.afficher();

    while (!victoire && !plateau.estPlein())
    {
        plateau.afficher();

        cout << "\nTour du joueur " << symbole << endl;

        cout << "Entrez la ligne (1-3) : ";
        if (!(cin >> ligne))
        {
            cout << "Entree invalide !\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cout << "Entrez la colonne (1-3) : ";
        if (!(cin >> colonne))
        {
            cout << "Entree invalide !\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (!plateau.jouer(ligne - 1, colonne - 1, symbole))
        {
            cout << "Position invalide ou deja occupee !\n";
            continue;
        }

        if (plateau.verifierVictoire(symbole))
        {
            victoire = true;
            plateau.afficher();
            cout << "\nLe joueur " << symbole
                << " a gagne !\n";
        }
        else
        {
            if (symbole == 'X')
                symbole = 'O';
            else
                symbole = 'X';
        }
    }

    if (!victoire)
    {
        plateau.afficher();
        cout << "\nMatch nul !\n";
    }
}
		
