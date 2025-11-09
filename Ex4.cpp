#include <iostream>
#include <string>
using namespace std;

class Produit {
    string nom;
    double prix;
    int quantite;
public:
    Produit(string n, double p, int q) : nom(n), prix(p), quantite(q) {}
    friend ostream& operator<<(ostream& os, const Produit& p) {
        os << "Produit: " << p.nom << ", Prix: " << p.prix << " DH, Quantite: " << p.quantite;
        return os;
    }
};

int main() {
    Produit p1("Ordinateur", 7500.50, 3);
    cout << p1 << endl;
    return 0;
}
