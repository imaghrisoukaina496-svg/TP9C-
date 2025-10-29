#include <iostream>
#include <string>
using namespace std;


class Vehicule {
protected:
    string marque;
    string modele;

public:
    Vehicule(string m, string mod) : marque(m), modele(mod) {}

    virtual void afficherCaracteristiques() const {
        cout << "Marque : " << marque << ", Modele : " << modele << endl;
    }
};


class Thermique : virtual public Vehicule {
protected:
    double consommation; 

public:
    Thermique(string m, string mod, double cons)
        : Vehicule(m, mod), consommation(cons) {}

    void afficherCaracteristiques() const override {
        Vehicule::afficherCaracteristiques();
        cout << "Consommation carburant : " << consommation << " L/100km" << endl;
    }
};


class Electrique : virtual public Vehicule {
protected:
    double autonomie; 

public:
    Electrique(string m, string mod, double aut)
        : Vehicule(m, mod), autonomie(aut) {}

    void afficherCaracteristiques() const override {
        Vehicule::afficherCaracteristiques();
        cout << "Autonomie batterie : " << autonomie << " km" << endl;
    }
};


class Hybride : public Thermique, public Electrique {
public:
    Hybride(string m, string mod, double cons, double aut)
        : Vehicule(m, mod), Thermique(m, mod, cons), Electrique(m, mod, aut) {}

    void afficherCaracteristiques() const override {
        cout << "=== Vehicule Hybride ===" << endl;
        Vehicule::afficherCaracteristiques();
        cout << "Consommation carburant : " << consommation << " L/100km" << endl;
        cout << "Autonomie batterie : " << autonomie << " km" << endl;
    }
};


int main() {
    Hybride vh("Toyota", "Prius", 4.5, 60);
    vh.afficherCaracteristiques();

    return 0;
}
