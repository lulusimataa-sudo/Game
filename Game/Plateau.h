#pragma once
#include <iostream>
using namespace std;
class Plateau
{
private:
	char grille[3][3];
public:
    Plateau();
    void afficher() const;
    bool jouer(int ligne, int colonne, char symbole);
    bool verifierVictoire(char symbole) const;
    bool estPlein() const;
};

