#include <iostream>
#include <complex>
#include <cmath>

using namespace std;

class circuit {
private:
    const double w = 50;
    const double pi = acos(-1);

    complex<double> r{100, 0};
    complex<double> l{0, 50e-3};
    complex<double> c{0, 1e-6};

public:
    complex<double> vol;

    complex<double> curr() {
        return vol / (r + w * pi * l - 1.0 / (w * pi * c));
    }

    void vol_r() {
        cout << "Vr = " << curr() * r << endl;
    }

    void vol_l() {
        cout << "Vl = " << curr() * w * pi * l << endl;
    }

    void vol_c() {
        cout << "Vc = " << curr() * (-1.0 / (w * pi * c)) << endl;
    }
};

int main() {
    circuit cir1;

    double realPart, imagPart;

    cout << "Enter real and imaginary parts of voltage: ";
    cin >> realPart >> imagPart;

    cir1.vol = complex<double>(realPart, imagPart);

    cout << "Current = " << cir1.curr() << endl;
    cir1.vol_r();
    cir1.vol_l();
    cir1.vol_c();

    return 0;
}