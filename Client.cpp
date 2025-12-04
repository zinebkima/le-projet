#include "Client.h"

int Client::count = 0;

Client::Client(string nom):nomClient(nom), commande(nullptr)
{
	id = ++count;
}

void Client::associerCommande(Commande* cmd)
{
    commande = cmd;
}

void Client::afficherinfos() const
{
    cout << "******** Infos Client *******" << endl;
    cout << "Nom : " << nomClient << endl;
    cout << "ID  : " << id << endl;
    cout << "Commande associee : " << commande << endl;
}

Client::~Client()
{
    count--;
}
