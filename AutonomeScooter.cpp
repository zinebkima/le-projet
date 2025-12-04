#include "AutonomeScooter.h"

AutonomeScooter::AutonomeScooter(double d, string dest, double vitesseMax, double capacite, double cout, Position* pos, double charge, double autonomie)
	: MoyenLivraison(d, dest, vitesseMax, capacite, cout, pos, charge), autonomieBatterie(autonomie)
{
}

double AutonomeScooter::calculerCout()
{
	return distance * coutParKm;
}

double AutonomeScooter::calculerTemps()
{
	if (vitesse == 0) {
		return 0;
	}
	else {
		return distance / vitesse;
	}

}

double AutonomeScooter::calculerConsommation()
{
	return (distance / autonomieBatterie) * 100;
}

double AutonomeScooter::calculerEmissionCO2()
{
	return distance * 0.01;
}

bool AutonomeScooter::estLivraisonRapide()
{
	return calculerTemps() < 1.5;
}

void AutonomeScooter::afficherStatistiques()
{
	cout << "***** Autonome Scooter Statistiques *****" << endl;
	afficherInfos();
	cout << "Temps              : " << calculerTemps() << " h" << endl;
	cout << "Cout               : " << calculerCout() << " MAD" << endl;
	cout << "Consommation Energie: " << calculerConsommation() << " %" << endl;
	cout << "Emission CO2       : " << calculerEmissionCO2() << " kg" << endl;
	cout << "Livraison rapide?  : " << (estLivraisonRapide() ? "Oui" : "Non") << endl;
	cout << "****************************************" << endl;
}



void AutonomeScooter::afficherInfos()
{
	cout << "****************Infos Autonome Scooter *********" << endl;
	MoyenLivraison::afficherInfos();

	cout << "Autonomie batterie : " << autonomieBatterie << " km" << endl;
}

AutonomeScooter::~AutonomeScooter()
{
}
