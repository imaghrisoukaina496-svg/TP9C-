#include <iostream>
#include <string>
using namespace std;

class Personne
{
protected:
    string nom;
    string prenom;
public:
    Personne(string n, string p) : nom(n), prenom(p) {}
    void afficher() {
        cout << "Nom: " << nom << endl;
        cout << "Prenom: " << prenom << endl;
    }
};

    class Chercheur {
    protected:
        string domaineRecherche;

    public:
        
        Chercheur(string domaine) : domaineRecherche(domaine) {}

        
        void afficher() {
            cout << "Domaine de recherche: " << domaineRecherche << endl;
        }
    };

class EnseignantChercheur : public Personne, public Chercheur {
public:
    
    EnseignantChercheur(string n, string p, string domaine) 
        : Personne(n, p), Chercheur(domaine) {}

    
    void afficher() {
        cout << "=== Informations Enseignant Chercheur ===" << endl;
        Personne::afficher();
        Chercheur::afficher();
        cout << "==========================================" << endl;
    }
};


int main() {
    
    EnseignantChercheur ec("Alaoui", "Aya", "Intelligence Artificielle");
    
   
    ec.afficher();
    
    cout << "\n--- Test avec un autre enseignant chercheur ---\n" << endl;
    
    EnseignantChercheur ec2("Imaghri", "Soukaina", "Cybersecurité");
    ec2.afficher();
    
    return 0;
}