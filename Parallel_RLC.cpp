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
    complex<double> y;

    complex<double> reciprocal(complex<double> p){
        return conj(p)/abs(p);
    }


    complex<double> curr() {
        y = reciprocal(r)+ reciprocal((w*l*pi))-(w*c*pi);
        return vol*y ;
    }

    void cur_r() {
        cout << "Cr = " << vol/r<< endl;
    }

    void cur_l() {
        cout << "Cl = " << vol/(w * pi * l) << endl;
    }

    void cur_c() {
        cout << "Cc = " << vol/(-1.0 / (w * pi * c)) << endl;
    }
};

int main() {
    circuit cir1;

    double realPart, imagPart;

    cout << "Enter real and imaginary parts of voltage: ";
    cin >> realPart >> imagPart;

    cir1.vol = complex<double>(realPart, imagPart);

    cout << "Current = " << cir1.curr() << endl;
    cir1.cur_r();
    cir1.cur_l();
    cir1.cur_c();

    return 0;
}