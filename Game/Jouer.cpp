#include "Jouer.h"

Jouer::Jouer(string nom, char symbole) : nom(nom), symbole(symbole)
{
}

void Jouer::afficher() const
{
	cout << "Nom du joueur: " << nom << endl;
	cout << "Symbole: " << symbole << endl;
}

