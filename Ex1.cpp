#include <iostream>
using namespace std;

class Vecteur2D {
    double x, y;
public:
    Vecteur2D(double x_, double y_) : x(x_), y(y_) {}
    Vecteur2D operator+(const Vecteur2D& v) const {
        return Vecteur2D(x + v.x, y + v.y);
    }
    void afficher() const {
        cout << "(" << x << ", " << y << ")" << endl;
    }
};

int main() {
    Vecteur2D v1(2.5, 3.0);
    Vecteur2D v2(1.5, 4.0);
    Vecteur2D v3 = v1 + v2;
    v3.afficher();
    return 0;
}
