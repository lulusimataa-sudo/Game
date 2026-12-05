#pragma once
#include<iostream>
using namespace std;
class Jouer
{
private:
	string nom;
	char symbole;
public:
	Jouer(string nom, char symbole);
	void afficher() const;
};

