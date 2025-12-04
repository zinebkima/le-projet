#pragma once
#include<iostream>
#include "Position.h"
using namespace std;
class MoyenLivraison
{
protected:
    double distance;      
    string destination;
    double vitesse;       
    double capaciteMax;   
    double coutParKm;
  
    Position * position;
    double chargeBatterie;
public:
    MoyenLivraison(double d , string dest, double v , double capacite , double cout, Position* pos,double charge );
    virtual ~MoyenLivraison();

    virtual double calculerCout()=0;
    virtual double calculerTemps()=0;
    virtual void afficherInfos();
    bool peutTransporter(double poids) const;
    virtual double calculerConsommation() = 0;  
    virtual double calculerEmissionCO2() = 0;   
    virtual bool estLivraisonRapide() = 0;
    virtual void afficherStatistiques() = 0;
};

