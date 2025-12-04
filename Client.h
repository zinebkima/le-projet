#pragma once
#include<iostream>
//#include "Commande.h"
using namespace std;
class Commande;
class Client
{
private:
    string nomClient;        
    int id;            
    Commande * commande;  
    static int count;
public:
    
    Client(string nom);
    void associerCommande(Commande* cmd);
    void afficherinfos() const;
    ~Client();

};

