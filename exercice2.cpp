#include <iostream>
using namespace std;
class Compte {
protected:
    int numero;
    double solde;
public:
    Compte(int num, double sol) : numero(num), solde(sol) {}
    void deposer(double montant) {
        solde += montant;
        cout << "Depose : " << montant << ", Nouveau solde : " << solde << endl;
    }
    void retirer(double montant) {
        if (montant <= solde) {
            solde -= montant;
            cout << "Retire : " << montant << ", Nouveau solde : " << solde << endl;
        } else {
            cout << "Solde insuffisant pour retirer " << montant << endl;
        }
    }

    void afficher() {
        cout << "Numero : " << numero << endl;
        cout << "Solde : " << solde << endl;
    }
};
class CompteEpargne : public Compte {
private:
    double tauxInteret;
public:
    CompteEpargne(int num, double sol, double taux) : Compte(num, sol), tauxInteret(taux) {}
    double calculerInteret() {
        double interet = solde * tauxInteret / 100;
        cout << "Interet calcule : " << interet << endl;
        return interet;
    }
    void afficher() {
        Compte::afficher();
        cout << "Taux d'interet : " << tauxInteret << "%" << endl;
    }
};
int main() {
    CompteEpargne compte(111, 2000.0, 5.0);
    compte.afficher();
    cout << endl;
    compte.deposer(500);
    compte.retirer(200);
    compte.calculerInteret();

    return 0;
}
