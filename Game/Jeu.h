#pragma once
#include <iostream>
#include "Jouer.h"
#include "Plateau.h"
class Jeu
{
private:
	Jouer joueur1;
	Jouer joueur2;
	Plateau plateau;
public:
	Jeu(string nom1, string nom2);
	void demarrer();
};

