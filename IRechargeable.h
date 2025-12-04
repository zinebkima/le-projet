#pragma once
class IRechargeable
{
public:
    
    virtual void recharger(double quantite) = 0;
    virtual void afficherCharge() = 0;
    virtual ~IRechargeable() = default;
};

