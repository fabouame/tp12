#include <iostream>
#include <stdexcept>
using namespace std;

class Tableau {
    int* data;
    int taille;
public:
    Tableau(int t) : taille(t) {
        data = new int[taille];
    }
    ~Tableau() {
        delete[] data;
    }
    int& operator[](int index) {
        if (index < 0 || index >= taille)
            throw out_of_range("Index invalide");
        return data[index];
    }
};

int main() {
    int n;
    cout << "Taille du tableau : ";
    cin >> n;
    Tableau tab(n);
    for (int i = 0; i < n; ++i) {
        cout << "Element " << i << " : ";
        cin >> tab[i];
    }
    cout << "Contenu du tableau : ";
    for (int i = 0; i < n; ++i)
        cout << tab[i] << " ";
    cout << endl;
    return 0;
}
