#pragma once
#include "MoyenLivraison.h"

class AutonomeCar :public MoyenLivraison
{
private:
        double capaciteBagages;
public:
    AutonomeCar(double d , string dest , double vitesseMax, double capacite , double cout , Position* pos, double charge,double capBagages);

    
    double calculerCout() override;
    double calculerTemps() override;
    double calculerConsommation() override;
    double calculerEmissionCO2() override;
    bool estLivraisonRapide() override;
    void afficherStatistiques() override;


    
    void afficherInfos() override;

    ~AutonomeCar();
};
 


