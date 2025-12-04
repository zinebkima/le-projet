#include "Robot.h"

Robot::Robot(double chargeMax,double d, string dest, double vitesseMax, double capacite, double cout, Position* pos, double charge)
	:MoyenLivraison(d, dest, vitesseMax, capacite, cout, pos, charge), chargeMaxKg(chargeMax)
{
}

double Robot::calculerCout()
{
	return distance * coutParKm;
}

double Robot::calculerTemps()
{
	if (vitesse == 0) {
		return 0;
	}
	else {
		return distance / vitesse;
	}
}

double Robot::calculerConsommation()
{
	return distance * 0.2;
}

double Robot::calculerEmissionCO2()
{
	return distance * 0.02;
}

bool Robot::estLivraisonRapide()
{
	return calculerTemps() < 2.0;
}

void Robot::afficherStatistiques()
{
	cout << "***** Robot Statistiques *****" << endl;
	afficherInfos();
	cout << "Temps              : " << calculerTemps() << " h" << endl;
	cout << "Cout               : " << calculerCout() << " MAD" << endl;
	cout << "Consommation Energie: " << calculerConsommation() << " kWh" << endl;
	cout << "Emission CO2       : " << calculerEmissionCO2() << " kg" << endl;
	cout << "Livraison rapide?  : " << (estLivraisonRapide() ? "Oui" : "Non") << endl;
	cout << "********************************" << endl;
}

void Robot::updatePosition(double lat, double lon)
{
	position->modifier(lat, lon);
}

void Robot::afficherPosition() const
{
	cout << "Position GPS : ";
	position->afficher();
	cout << endl;
}

void Robot::recharger(double quantite)
{
	chargeBatterie += quantite;
	if (chargeBatterie > 100) chargeBatterie = 100;
}

void Robot::afficherCharge()
{
	cout << "Charge batterie : " << chargeBatterie << " %" << endl;
}

void Robot::afficherInfos()
{
	cout << "--- Infos Robot ---" << endl;
	MoyenLivraison::afficherInfos();
	
	cout << "Charge max kg     : " << chargeMaxKg << " kg" << endl;
}

Robot::~Robot()
{
}
