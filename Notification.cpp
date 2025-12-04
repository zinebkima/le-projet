#include "Notification.h"

Notification::Notification(string typeNotif, Client* client, Commande* commande) {
    type = typeNotif;
    destinataire = client;
    commandeAssociee = commande;
    if (commandeAssociee != nullptr)
        message = "Notification pour votre commande: ";
    else
        message = "Vous avez une notification.";
}

void Notification::envoyer() const
{
    cout << message << endl;
    
}

void Notification::modifierMessage(const string& nouveauMessage)
{
    message = nouveauMessage;
}


