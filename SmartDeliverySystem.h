#pragma once
#include "MoyenLivraison.h"

class SmartDeliverySystem
{
private:
    MoyenLivraison** moyens;  
    int nbMoyens;             
    int capacite;             

public:
    SmartDeliverySystem(int cap);  

    ~SmartDeliverySystem();

    
    void ajouterMoyen(MoyenLivraison* moyen);

    
    void afficherTousMoyens() const;
    
    

    void afficherStatistiquesGlobales() const;
};

