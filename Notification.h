#pragma once
#include "Client.h"
#include "Commande.h"

class Notification
{
private:
    string type;               
    string message;            
    Client* destinataire;      
    Commande* commandeAssociee;

public:
    Notification(string typeNotif, Client* client, Commande* commande);

    void envoyer() const;                    
    void modifierMessage(const string& nouveauMessage);
   
};

