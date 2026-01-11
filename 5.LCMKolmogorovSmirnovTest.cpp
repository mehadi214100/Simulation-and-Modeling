#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 17, c = 43, m = 100, X = 27;
    int n = 10;
    vector<double> R;

    cout << "LCM Random Numbers:\n";
    for (int i = 0; i < n; i++) {
        X = (a * X + c) % m;
        double Ri = (double)X / m;
        R.push_back(Ri);
        cout << u << endl;
    }

    sort(R.begin(), R.end());
    double Dp = 0, Dm = 0;

    for (int i = 0; i < n; i++) {
        double Fi = (i + 1) / (double)n;
        Dp = max(Dp, Fi - R[i]);
        Dm = max(Dm, R[i] - i / (double)n);
    }

    double D = max(Dp, Dm);
        double Dalpha = 0.565;   // for α = 0.05

    cout << "\nD = " << D << endl;
    cout << "D Alpha = " << Dalpha << endl;

    if (D <= Dalpha)
        cout << "Result: ACCEPT H0 (Numbers are Uniform)\n";
    else
        cout << "Result: REJECT H0 (Numbers are NOT Uniform)\n";
}
