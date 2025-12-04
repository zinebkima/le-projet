#include "Commande.h"

int Commande::countCommande = 0;
Commande::Commande(MoyenLivraison* m, string name, double p, double po,string type):moyen(m), nom(name), prix(p), poids(po),typelivraison(type)
{
	idCommande = ++countCommande;
}


void Commande::afficherCommande() const
{
    cout << "******infos commandes*******" << endl;
    cout << "Commande ID: " << idCommande << endl;
    cout << " nom de produit : " << nom << endl;
    cout << "Poids : " << poids << " kg" << endl;
    cout << "Prix : " << prix << " MAD" << endl;

    if (moyen) {

        cout << "Moyen de livraison choisi :" << endl;
       
    }
    else {
        cout << "Aucun moyen disponible pour cette commande !" << endl;
    }
}



Commande::~Commande()
{
}

double Commande::calculerPrix() const
{
    double base = 50.0; 
    double prix = base + poids * 2.0; 

    if (typelivraison == "premium") prix *= 1.5;
    else if (typelivraison == "urgent") prix *= 2.0;

    if (moyen) prix += moyen->calculerCout();

    return prix;

}

void Commande::choisirMoyen(MoyenLivraison** moyens, int nbMoyens) {
    MoyenLivraison* meilleur = nullptr;

    for (int i = 0; i < nbMoyens; i++) {
        if (moyens[i]->peutTransporter(poids)) {
            if (typelivraison == "standard") {
                if (!meilleur || moyens[i]->calculerTemps() < meilleur->calculerTemps())
                    meilleur = moyens[i];
            }
            else if (typelivraison == "premium") {
                if (!meilleur || moyens[i]->calculerCout() < meilleur->calculerCout())
                    meilleur = moyens[i];
            }
            else if (typelivraison == "urgent") {
                if (!meilleur || moyens[i]->calculerTemps() < meilleur->calculerTemps())
                    meilleur = moyens[i];
            }
        }
    }
    moyen = meilleur;
}

void Commande::afficherStatistiquesMoyen() const
{
    if(moyen) {
        moyen->afficherStatistiques();
    }
 else {
     cout << "Aucun moyen choisi pour cette commande." << endl;
    }
}
       
