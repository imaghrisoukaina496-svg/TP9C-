#include <iostream>
using namespace std;


class Technicien {
protected:
    double salaire;

public:
    Technicien(double s) {
        salaire = s;
    }

    void afficherSalaire() {
        cout << "Salaire Technicien: " << salaire << " DH" << endl;
    }
};


class Comptable {
protected:
    double salaire;

public:
    Comptable(double s) {
        salaire = s;
    }

    void afficherSalaire() {
        cout << "Salaire Comptable: " << salaire << " DH" << endl;
    }
};


class EmployePolyvalent : public Technicien, public Comptable {
public:
    
    EmployePolyvalent(double salaireTech, double salaireCompt) 
        : Technicien(salaireTech), Comptable(salaireCompt) {
    }

 
    void afficherTousSalaires() {
        cout << "\n--- Informations Employe ---" << endl;
        
        
        Technicien::afficherSalaire();
        
        
        Comptable::afficherSalaire();
    }
};

int main() {
    
    EmployePolyvalent emp(5000, 6000);
    
    
    emp.afficherTousSalaires();
    
    cout << "\n--- Appel avec qualification explicite ---" << endl;
    
    
    emp.Technicien::afficherSalaire();
    emp.Comptable::afficherSalaire();
    
    return 0;
}