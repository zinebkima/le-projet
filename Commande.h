#pragma once
#include "Client.h"
#include "MoyenLivraison.h"

class Commande
{
protected:
    int idCommande;
    MoyenLivraison* moyen;
    string nom;
    double poids;
    double prix;
    string typelivraison;
    static int countCommande;

public:

    Commande(MoyenLivraison* m, string name, double p, double po, string type);

    double calculerPrix() const;
    void choisirMoyen(MoyenLivraison** moyens, int nbMoyens) ;
    void afficherStatistiquesMoyen() const;

    void afficherCommande() const;


    virtual ~Commande();
};