#include <iostream>
#include <string>
using namespace std;


class Utilisateur {
protected:
    int id;
    string login;

public:
    Utilisateur(int i, string l) : id(i), login(l) {}

    virtual void afficherInfos() const {
        cout << "ID : " << id << ", Login : " << login << endl;
    }
};

class Administrateur : virtual public Utilisateur {
protected:
    string droitsAcces;

public:
    Administrateur(int i, string l, string droits)
        : Utilisateur(i, l), droitsAcces(droits) {}

    void gererSysteme() const {
        cout << "L'administrateur gere le systeme avec les droits : " << droitsAcces << endl;
    }

    void afficherInfos() const override {
        Utilisateur::afficherInfos();
        cout << "Droits d'acces : " << droitsAcces << endl;
    }
};

class Moderateur : virtual public Utilisateur {
protected:
    int niveauModeration; 
public:
    Moderateur(int i, string l, int niveau)
        : Utilisateur(i, l), niveauModeration(niveau) {}

    void modererContenu() const {
        cout << "Le modérateur modère le contenu avec un niveau : " << niveauModeration << endl;
    }

    void afficherInfos() const override {
        Utilisateur::afficherInfos();
        cout << "Niveau de moderation : " << niveauModeration << endl;
    }
};


class SuperUtilisateur : public Administrateur, public Moderateur {
public:
    SuperUtilisateur(int i, string l, string droits, int niveau)
        : Utilisateur(i, l), Administrateur(i, l, droits), Moderateur(i, l, niveau) {}

    void afficherInfos() const override {
        cout << "=== Informations SuperUtilisateur ===" << endl;
        Utilisateur::afficherInfos();
        cout << "Droits d'acces : " << droitsAcces << endl;
        cout << "Niveau de moderation : " << niveauModeration << endl;
    }

    void toutesFonctions() const {
        gererSysteme();
        modererContenu();
    }
};


int main() {
    cout << "=== Systeme de Gestion des Utilisateurs ===" << endl;

    int id;
    string login, droits;
    int niveau;

    cout << "Entrez l'ID de l'utilisateur : ";
    cin >> id;

    cout << "Entrez le login : ";
    cin >> login;

    cout << "Entrez les droits d'acces (ex: root, admin, lecture seule) : ";
    cin.ignore(); 
    getline(cin, droits);

    cout << "Entrez le niveau de moderation (1-5) : ";
    cin >> niveau;

    SuperUtilisateur su(id, login, droits, niveau);

    int choix;
    do {
        cout << "\n=== Menu SuperUtilisateur ===" << endl;
        cout << "1. Afficher les informations" << endl;
        cout << "2. Gerer le systeme" << endl;
        cout << "3. Modérer le contenu" << endl;
        cout << "4. Executer toutes les fonctions" << endl;
        cout << "0. Quitter" << endl;
        cout << "Votre choix : ";
        cin >> choix;

        switch (choix) {
            case 1:
                su.afficherInfos();
                break;
            case 2:
                su.gererSysteme();
                break;
            case 3:
                su.modererContenu();
                break;
            case 4:
                su.toutesFonctions();
                break;
            case 0:
                cout << "Fermeture du programme..." << endl;
                break;
            default:
                cout << "Choix invalide !" << endl;
        }
    } while (choix != 0);

    return 0;
}