#include "AutonomeCar.h"

AutonomeCar::AutonomeCar(double d, string dest, double vitesseMax, double capacite, double cout, Position* pos, double charge, double capBagages)
    :MoyenLivraison(d, dest, vitesseMax, capacite, cout, pos ,charge),capaciteBagages(capBagages)
{
}

double AutonomeCar::calculerCout()
{
    return distance * coutParKm;
}

double AutonomeCar::calculerTemps()
{
    if (vitesse== 0) {
        return 0;
    }
    else {
        return distance / vitesse;
    }
}

double AutonomeCar::calculerConsommation()
{
    return distance * 0.08;
}

double AutonomeCar::calculerEmissionCO2()
{
    return distance * 0.18;
}

bool AutonomeCar::estLivraisonRapide()
{
    return calculerTemps() < 2.0;
}

void AutonomeCar::afficherStatistiques()
{
    cout << "***** Autonome Car Statistiques *****" << endl;
    afficherInfos();
    cout << "Temps              : " << calculerTemps() << " h" << endl;
    cout << "Cout               : " << calculerCout() << " MAD" << endl;
    cout << "Consommation Energie: " << calculerConsommation() << " L ou kWh" << endl;
    cout << "Emission CO2       : " << calculerEmissionCO2() << " kg" << endl;
    cout << "Livraison rapide?  : " << (estLivraisonRapide() ? "Oui" : "Non") << endl;
    cout << "************************************" << endl;
}



void AutonomeCar::afficherInfos()
{
    cout << "--- Infos Autonome Car ---" << endl;
    MoyenLivraison::afficherInfos();
  
    cout << "Capacité bagages   : " << capaciteBagages << " kg" << endl;
}

AutonomeCar::~AutonomeCar()
{
}
