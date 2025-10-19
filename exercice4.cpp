#include <iostream>
using namespace std;
class Employe {
protected:
    string nom;
    int id;
    float salaireDeBase;
public:
    Employe(string n, int i, float s) : nom(n), id(i), salaireDeBase(s) {}
    virtual void afficherInfos() {
        cout << "Nom : " << nom << endl;
        cout << "ID : " << id << endl;
        cout << "Salaire de base : " << salaireDeBase << endl;
    }
    virtual ~Employe() {}
};
class Permanent : public Employe {
private:
    float primeAnnuelle;
public:
    Permanent(string n, int i, float s, float prime) : Employe(n,i,s), primeAnnuelle(prime) {}
    void afficherInfos() override {
        cout << "Nom : " << nom << endl;
        cout << "ID : " << id << endl;
        cout << "Salaire de base : " << salaireDeBase << endl;
        cout << "Prime annuelle : " << primeAnnuelle << endl;
    }
};
class Contractuel : public Employe {
private:
    int dureeContrat;
    float tauxHoraire;
public:
    Contractuel(string n, int i, float s, int duree, float taux)
        : Employe(n,i,s), dureeContrat(duree), tauxHoraire(taux) {}
    void afficherInfos() override {
        cout << "Nom : " << nom << endl;
        cout << "ID : " << id << endl;
        cout << "Salaire de base : " << salaireDeBase << endl;
        cout << "Duree du contrat : " << dureeContrat << " mois" << endl;
        cout << "Taux horaire : " << tauxHoraire << endl;
    }
    float calculerSalaireMensuel(int heures) {
        return heures * tauxHoraire;
    }
};

int main() {
    Employe* employes[3];
    employes[0] = new Permanent("Alie", 1, 3000, 500);
    employes[1] = new Contractuel("anass", 2, 0, 6, 20);
    employes[2] = new Permanent("houda",3, 3500, 700);
    for(int i = 0; i < 3; i++) {
        employes[i]->afficherInfos();
        cout << endl;
    }
    for(int i = 0; i < 3; i++) {
        delete employes[i];
    }

    return 0;
}
