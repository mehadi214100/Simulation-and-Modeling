#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    // LCM parameters
    int a=5, c=3, m=16, seed=7;
    int n=100, k=10;
/*
    cout << "Enter multiplier (a): ";
    cin >> a;
    cout << "Enter increment (c): ";
    cin >> c;
    cout << "Enter modulus (m): ";
    cin >> m;
    cout << "Enter seed (X0): ";
    cin >> seed;

    cout << "Enter number of random numbers (n): ";
    cin >> n;
    cout << "Enter number of classes (k): ";
    cin >> k;
*/
    int X[n];
    double R[n];

    // Step 1: Generate random numbers using LCM
    X[0] = seed;
    for (int i = 1; i < n; i++) {
        X[i] = (a * X[i - 1] + c) % m;
    }

    // Convert to uniform random numbers
    for (int i = 0; i < n; i++) {
        R[i] = (double)X[i] / m;
    }

    // Step 2: Chi-Square Test
    int observed[k] = {0};
    double expected = (double)n / k;

    // Count observed frequency
    for (int i = 0; i < n; i++) {
        int index = int(R[i] * k);
        if (index == k) index = k - 1;
        observed[index]++;
    }

    // Calculate Chi-Square value
    double chi_square = 0.0;
    for (int i = 0; i < k; i++) {
        chi_square += pow(observed[i] - expected, 2) / expected;
    }
    cout<<"chi_square:"<<chi_square<<endl;
    double chi_alpha=16.9;
    cout<<"chi_alpha:"<<chi_alpha<<endl;
    if(chi_square<chi_alpha)
        cout<<"Not rejected"<<endl;
    else
        cout<<"Rejected"<<endl;

    return 0;
}
/*
a = 17
c = 43
m = 100
seed = 27
n = 100
k = 10
*/
