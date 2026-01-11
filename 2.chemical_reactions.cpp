#include <iostream>
#include <iomanip>
#include <vector>

using namespace std;

int main() {

    double A = 100.0;
    double B = 50.0;
    double C = 0.0;


    double K1 = 0.008;
    double K2 = 0.002;

    double T = 5.0;
    double dt = 0.1;

    cout << "-----------------------------------------------------" << endl;
    cout << " Time |    A     |    B     |    C    " << endl;
    cout << "-----------------------------------------------------" << endl;

    cout << fixed << setprecision(2);

    // Initial Print
    cout << setw(5) << 0.0 << " | " << setw(8) << A << " | " << setw(8) << B << " | " << setw(8) << C << endl;

    for (double t = dt; t <= T ; t += dt) {


        double rate_forward = K1 * A * B;

        double rate_backward = K2 * C;


        double change_AB = (rate_backward - rate_forward) * dt;

        double change_C = 2.0 * (rate_forward - rate_backward) * dt;

        A = A + change_AB;
        B = B + change_AB;
        C = C + change_C;

        cout << setw(5) << t << " | " << setw(8) << A << " | " << setw(8) << B << " | " << setw(8) << C << endl;
    }

    cout << "-----------------------------------------------------" << endl;
    return 0;
}
