#include <iostream>
#include <cmath>

using namespace std;

double R(double R_ref, double T, double A, double B, double C, double D) {
    return R_ref * exp(A + B/T + C/pow(T, 2) + D/pow(T,3));
}

int main() {
    cout << "Steihart-Hart: \n\n";

    double R_25;
    cout << "Inserisci R_25 : >>> ";
    cin >> R_25;

    double A, B, C, D;
    cout << "Inserire i coefficienti: \n";
    cout << "A: >>> ";
    cin >> A;
    cout << "B: >>> ";
    cin >> B;
    cout << "C: >>> ";
    cin >> C;
    cout << "D: >>> ";
    cin >> D;

    double T_min, T_med, T_max;
    cout << "Inserisci intervallo di temperatura: \n";
    cout << "T_min: >>> ";
    cin >> T_min;
    T_min += 273.15;
    cout << "T_max: >>> ";
    cin >> T_max;
    T_max += 273.15;

    T_med = (T_max + T_min) / 2;

    double R_min, R_med, R_max;

    R_min = R(R_25, T_min, A, B, C, D);
    R_med = R(R_25, T_med, A, B, C, D);
    R_max = R(R_25, T_max, A, B, C, D);

    cout << "Resistenze: \n";
    cout << "R_min: " << R_min << "\n";
    cout << "R_med: " << R_med << "\n";
    cout << "R_max: " << R_max << "\n";


    return 0;
}