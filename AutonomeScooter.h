#pragma once
#include "MoyenLivraison.h"

class AutonomeScooter :
    public MoyenLivraison
{
private:
         
    double autonomieBatterie;// en km par %

public:
    AutonomeScooter(double d , string dest , double vitesseMax, double capacite , double cout, Position* pos, double charge, double autonomie );

    
    double calculerCout() override;
    double calculerTemps() override;
    double calculerConsommation() override;
    double calculerEmissionCO2() override;
    bool estLivraisonRapide() override;
    void afficherStatistiques() override;
    
    void afficherInfos() override;

    ~AutonomeScooter();
};

