#include "Drone.h"

Drone::Drone(double energieParKm, double d, string dest, double vitesseMax, double capacite, double cout, Position* pos, double charge)
	: MoyenLivraison(d, dest, vitesseMax, capacite, cout, pos, charge) , energieParKm(energieParKm)
{
}

double Drone::calculerCout()
{
	return distance * coutParKm;
}

double Drone::calculerTemps()
{
	if (vitesse == 0) {
		return 0;
	}
	else {
		return distance / vitesse;
	}
}

double Drone::calculerConsommation()
{
	return distance * energieParKm;
}

double Drone::calculerEmissionCO2()
{
	return distance * 0.05;
}

bool Drone::estLivraisonRapide()
{
	return calculerTemps() < 2.0;
}


void Drone::afficherStatistiques()
{
	cout << "********* Drone Statistiques **********" << endl;
	afficherInfos();
	cout << "Temps: " << calculerTemps() << " h" << endl;
	cout << "Cout: " << calculerCout() << " MAD" << endl;
	cout << "Consommation Energie: " << calculerConsommation() << " kWh" << endl;
	cout << "Emission CO2: " << calculerEmissionCO2() << " kg" << endl;
	cout << "Livraison rapide? " << (estLivraisonRapide() ? "Oui" : "Non") << endl;
	cout << "******************" << endl;
}



void Drone::updatePosition(double lat, double lon)
{
	position->modifier(lat, lon);
}

void Drone::afficherPosition() const
{
	cout << "Position GPS : ";
	position->afficher();
	cout << endl;
	
}

void Drone::recharger(double quantite)
{
	chargeBatterie += quantite;
	if (chargeBatterie > 100) {
		   chargeBatterie = 100;
	}
}


void Drone::afficherCharge()
{
	cout << "Charge batterie : " << chargeBatterie << " %" << endl;
}

void Drone::afficherInfos()
{
	cout << "--- Infos Drone ---" << endl;
	MoyenLivraison::afficherInfos();
	cout << "Energie par km   : " << energieParKm << " kWh/km" << endl;
}

Drone::~Drone()
{
}
