#include <iostream>
using namespace std;

int main() {
    double P = 100.0; // Initial Price
    double S, D;
    double alpha = 0.1; // Adjustment factor

    cout << "Time\tPrice\tSupply\tDemand\n";
    for (int t = 1; t <= 10; t++) {
        // Example: Supply increases with price, Demand decreases with price
        S = 10 + 2 * P;
        D = 500 - 3 * P;

        cout << t << "\t" << P << "\t" << S << "\t" << D << endl;

        // Formula apply
        P = P + alpha * (D - S);

        if(S == D) break; // Equilibrium reached
    }
    return 0;
}
