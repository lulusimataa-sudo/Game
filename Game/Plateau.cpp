#include "Plateau.h"

Plateau::Plateau()
{
	for (int i = 0; i < 3; ++i)
	{
		for (int j = 0; j < 3; ++j)
		{
			grille[i][j] = ' ';
		}
	}
}

void Plateau::afficher() const
{
	cout << endl;
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 3; j++) {
			cout << grille[i][j];
			if (j < 2) cout << " | ";
		}
		cout << endl;
		if (i < 2) cout << "--+---+--" << endl;

	}
	cout << endl;
}

bool Plateau::jouer(int ligne, int colonne, char symbole)
{
	if (ligne < 0 || ligne >= 3 || colonne < 0 || colonne >= 3 )
	{
		return false;
	}
	if (grille[ligne][colonne] != ' ')
	{
		return false;
	}
	grille[ligne][colonne] = symbole;
	return true;
}

bool Plateau::verifierVictoire(char symbole) const
{
	for (int i = 0; i < 3; i++) {
		if (grille[i][0] == symbole && grille[i][1] == symbole && grille[i][2] == symbole)
			return true;
		if (grille[0][i] == symbole && grille[1][i] == symbole && grille[2][i] == symbole)
			return true;
	}
	if (grille[0][0] == symbole && grille[1][1] == symbole && grille[2][2] == symbole)
		return true;
	if (grille[0][2] == symbole && grille[1][1] == symbole && grille[2][0] == symbole)
		return true;
	return false;
}

bool Plateau::estPlein() const
{
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			if (grille[i][j] == ' ')
			{
				return false;
			}
		}
	}
	return true;
}
