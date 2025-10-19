#include <iostream>
using namespace std;

class Produit {
protected:
    string nom;
    double prix;
public:
    Produit(string n, double p) : nom(n), prix(p) {}
    virtual void afficherInfos() {
        cout << "Nom : " << nom << endl;
        cout << "Prix : " << prix << " dh" << endl;
    }
    virtual ~Produit() {}
};

class ProduitAlimentaire : public Produit {
private:
    string dateExpiration;
public:
    ProduitAlimentaire(string n, double p, string dateExp) : Produit(n, p), dateExpiration(dateExp) {}
    void afficherInfos() override {
        Produit::afficherInfos();
        cout << "Date d'expiration : " << dateExpiration << endl;
    }
};

class ProduitElectronique : public Produit {
private:
    int garantie;
public:
    ProduitElectronique(string n, double p, int g) : Produit(n, p), garantie(g) {}
    void afficherInfos() override {
        Produit::afficherInfos();
        cout << "Garantie : " << garantie << " mois" << endl;
    }
};

int main() {
    ProduitAlimentaire p1("Lait", 1.5, "2025-12-31");
    ProduitElectronique p2("Smartphone", 799.99, 24);

    p1.afficherInfos();
    cout << endl;
    p2.afficherInfos();
    return 0;
}
