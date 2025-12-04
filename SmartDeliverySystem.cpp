#include "SmartDeliverySystem.h"

SmartDeliverySystem::SmartDeliverySystem(int cap)
{
    capacite = cap;
    nbMoyens = 0;
    moyens = new MoyenLivraison * [capacite];
}
SmartDeliverySystem::~SmartDeliverySystem()
{
    delete[] moyens;
}
void SmartDeliverySystem::ajouterMoyen(MoyenLivraison* moyen)
{
    if (nbMoyens >= capacite) {
        cout << "Impossible d'ajouter un moyen de livraison : capacité maximale atteinte " << endl;
        return;
    }
    moyens[nbMoyens++] = moyen;
 }
    



void SmartDeliverySystem::afficherTousMoyens() const
{
    if (nbMoyens == 0) {
        cout << "Aucun moyen de livraison disponible." << endl;
        return;
    }

    cout << "***** Moyens de Livraison *****" << endl;
    for (int i = 0; i < nbMoyens; i++) {
        moyens[i]->afficherInfos();
        cout << "-------------------------------" << endl;
    }
}




void SmartDeliverySystem::afficherStatistiquesGlobales() const
{
    if (nbMoyens == 0) {
        cout << "Aucun moyen de livraison disponible." << endl;
        return;
    }

    cout << "***** Statistiques Globales SmartDelivery *****" << endl;
    for (int i = 0; i < nbMoyens; i++) {
        moyens[i]->afficherStatistiques();
        cout << "-------------------------------" << endl;
    }
}