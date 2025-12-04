#include <iostream>
#include <string>
#include <ctime>
#include <iomanip>
using namespace std;

#include "Client.h"
#include "Commande.h"
#include "Drone.h"
#include "Robot.h"
#include "AutonomeScooter.h"
#include "AutonomeCar.h"
#include "SmartDeliverySystem.h"
#include "Notification.h"
#include "Position.h"

// Couleurs ANSI
constexpr const char* RED = "\033[31m";
constexpr const char* GREEN = "\033[32m";
constexpr const char* YELLOW = "\033[33m";
constexpr const char* BLUE = "\033[34m";
constexpr const char* RESET = "\033[0m";

int main() {
    srand(static_cast<unsigned>(time(nullptr)));

    SmartDeliverySystem systeme(10);

    // Création des moyens de livraison
    Drone* drone = new Drone(2.0, 0.0, "Depot", 60.0, 8.0, 12.0, new Position(33.5, -7.6), 100.0);
    Robot* robot = new Robot(20.0, 0.0, "Depot", 25.0, 20.0, 6.0, new Position(33.5, -7.6), 100.0);
    AutonomeCar* car = new AutonomeCar(0.0, "Depot", 50.0, 50.0, 8.0, new Position(33.5, -7.6), 100.0, 200.0);
    AutonomeScooter* scooter = new AutonomeScooter(0.0, "Depot", 40.0, 15.0, 5.0, new Position(33.5, -7.6), 100.0, 150.0);

    systeme.ajouterMoyen(drone);
    systeme.ajouterMoyen(robot);
    systeme.ajouterMoyen(car);
    systeme.ajouterMoyen(scooter);

    MoyenLivraison* moyens[4] = { drone, robot, car, scooter };
    int nbMoyens = 4;

    cout << BLUE << "\n************** SMART DELIVERY SYSTEM *************************" << RESET << endl;
    cout << "Entrez votre nom : ";
    string nomClient;
    cin >> ws;
    getline(cin, nomClient);
    Client client(nomClient);

    Commande* cmd = nullptr;
    bool continuer = true;

    while (continuer) {
        // Menu
        cout << "\n" << YELLOW << "************ Menu **********" << RESET << endl;
        cout << YELLOW << "1 - Passer une commande" << RESET << endl;
        cout << YELLOW << "2 - Choisir automatiquement un moyen de livraison" << RESET << endl;
        cout << YELLOW << "3 - Afficher la commande" << RESET << endl;
        cout << YELLOW << "4 - Afficher les statistiques du moyen choisi" << RESET << endl;
        cout << YELLOW << "5 - Envoyer une notification" << RESET << endl;
        cout << YELLOW << "0 - Quitter" << RESET << endl;
        cout << YELLOW << "Votre choix : " << RESET;

        int choix;
        cin >> choix;

        switch (choix) {
        case 1: { // Passer une commande
            string produit, destination, typeLivraison;

            cout << "Nom du produit : ";
            cin >> ws;
            getline(cin, produit);

            cout << "Destination : ";
            getline(cin, destination);

            cout << "Type de livraison (standard / premium / urgent) : ";
            cin >> typeLivraison;

            // Calcul du poids réaliste
            double poidsMaxSystem = 0;
            for (int i = 0; i < nbMoyens; i++) {
                double poids = 1.0;
                while (moyens[i]->peutTransporter(poids)) poids += 1.0;
                if (poids - 1.0 > poidsMaxSystem) poidsMaxSystem = poids - 1.0;
            }
            double poidsCommande = poidsMaxSystem / 2.0;

            // Création de la commande avec prix initial = 0
            cmd = new Commande(nullptr, produit, 0.0, poidsCommande, typeLivraison);
            client.associerCommande(cmd);

            // Choisir automatiquement un moyen pour cette commande
            cmd->choisirMoyen(moyens, nbMoyens);

            cout << GREEN << "Commande creee avec succes !" << RESET << endl;
            break;
        }
        case 2: { // Choisir automatiquement un moyen
            if (!cmd) {
                cout << RED << " Vous devez passer une commande d'abord." << RESET << endl;
                break;
            }
            cmd->choisirMoyen(moyens, nbMoyens);
            cout << GREEN << " Moyen de livraison choisi automatiquement." << RESET << endl;
            break;
        }
        case 3: { // Afficher la commande
            if (!cmd) {
                cout << RED << "Vous n'avez passe aucune commande." << RESET << endl;
                break;
            }
            cmd->afficherCommande(); // affichera le prix via calculerPrix()
            break;
        }
        case 4: {
            if (!cmd) {
                cout << RED << " Vous n'avez passe aucune commande." << RESET << endl;
                break;
            }
            cmd->afficherStatistiquesMoyen();
            break;
        }
        case 5: {
            if (!cmd) {
                cout << RED << "Passez une commande d'abord." << RESET << endl;
                break;
            }
            Notification notif("SMS", &client, cmd);
            notif.envoyer();
            cout << GREEN << "Notification envoyee." << RESET << endl;
            break;
        }
        case 0:
            cout << GREEN << "Merci d'avoir utilise Smart Delivery System !" << RESET << endl;
            cout << GREEN << "Fermeture du programme..." << RESET << endl;
            continuer = false;
            break;
        default:
            cout << RED << "Choix invalide " << RESET << endl;
            break;
        }
    }

    // Libération mémoire
    delete drone;
    delete robot;
    delete car;
    delete scooter;
    delete cmd;

    return 0;
}