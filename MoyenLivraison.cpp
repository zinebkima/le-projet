#include "MoyenLivraison.h"

MoyenLivraison::MoyenLivraison(double d, string dest, double v, double capacite, double cout, Position* pos, double charge)
    :distance(d), destination(dest), vitesse(v), capaciteMax(capacite), coutParKm(cout), chargeBatterie(charge)
{
    if (pos == nullptr)
        position = new Position();
    else
        position = pos;
}



MoyenLivraison::~MoyenLivraison()
{
    delete position;
}


void MoyenLivraison::afficherInfos()
{
    cout << "********* Infos Moyen de Livraison *********" << endl;
    cout << "Destination  : " << destination << endl;
    cout << "Distance     : " << distance << " km" << endl;
    cout << "Vitesse      : " << vitesse << " km/h" << endl;
    cout << "Capacite max : " << capaciteMax << " kg" << endl;
    cout << "Cout par km  : " << coutParKm << " MAD" << endl;
    cout << "Position : ";
    position->afficher();
    cout << endl;

    cout << "le niveau de batterie  : " << chargeBatterie << " %" << endl;
    cout << "******************************" << endl;
}

bool MoyenLivraison::peutTransporter(double poids) const
{
    return poids <= capaciteMax;
}
