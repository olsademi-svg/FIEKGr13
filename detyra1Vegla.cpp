#include <iostream>
#include <cmath>
#include <limits>

using namespace std;

double mbledhja(double a, double b) { return a + b; }
double zbritja(double a, double b) { return a - b; }
double shumezimi(double a, double b) { return a * b; }

bool pjesetimi(double a, double b, double &rezultati) {
    if (b == 0) return false;
    rezultati = a / b;
    return true;
}

double fuqia(double baze, double eksponent) {
    return pow(baze, eksponent);
}

void pastroGabimin() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main() {
    int zgjedhja;
    double numri1, numri2, rezultati = 0;
    bool vazhdo = true;

    cout << "=== KALKULATORI - FIEK ===\n";

    while (vazhdo) {
        cout << "\nZgjedhni operacionin:\n";
        cout << "1. Mbledhja (+)\n";
        cout << "2. Zbritja (-)\n";
        cout << "3. Shumezimi (*)\n";
        cout << "4. Pjesetimi (/)\n";
        cout << "5. Fuqia (x^y)\n";
        cout << "0. Dalje\n";
        cout << "Zgjedhja juaj: ";

        if (!(cin >> zgjedhja)) {
            cout << "Gabim: shkruani nje numer te vlefshem.\n";
            pastroGabimin();
            continue;
        }

        if (zgjedhja == 0) {
            vazhdo = false;
            cout << "Faleminderit qe perdoret kalkulatorin!\n";
            continue;
        }

        if (zgjedhja < 1 || zgjedhja > 5) {
            cout << "Operacion i pavlefshem. Provoni perseri.\n";
            continue;
        }

        cout << "Jepni numrin e pare: ";
        if (!(cin >> numri1)) {
            cout << "Gabim: vlera duhet te jete numer.\n";
            pastroGabimin();
            continue;
        }

        cout << "Jepni numrin e dyte: ";
        if (!(cin >> numri2)) {
            cout << "Gabim: vlera duhet te jete numer.\n";
            pastroGabimin();
            continue;
        }

        switch (zgjedhja) {
            case 1:
                rezultati = mbledhja(numri1, numri2);
                cout << "Rezultati: " << rezultati << '\n';
                break;
            case 2:
                rezultati = zbritja(numri1, numri2);
                cout << "Rezultati: " << rezultati << '\n';
                break;
            case 3:
                rezultati = shumezimi(numri1, numri2);
                cout << "Rezultati: " << rezultati << '\n';
                break;
            case 4:
                if (pjesetimi(numri1, numri2, rezultati))
                    cout << "Rezultati: " << rezultati << '\n';
                else
                    cout << "Gabim: pjesetimi me zero nuk lejohet.\n";
                break;
            case 5:
                rezultati = fuqia(numri1, numri2);
                cout << "Rezultati: " << rezultati << '\n';
                break;
        }
    }

    return 0;
}
