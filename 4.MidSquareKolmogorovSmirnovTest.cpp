#include <bits/stdc++.h>
using namespace std;

int midsquare(int x, int d)
{
    long long sq = 1LL * x * x;
    string s = to_string(sq);
    while (s.size() < 2 * d) s = "0" + s;
    int start = (s.size() - d) / 2;
    return stoi(s.substr(start, d));
}

int main()
{
    // start seed; d = length; n= number of random number
    int seed = 7182, d = 4, n = 10;
    vector<double> R;
    int z = seed;

    cout << "Mid-Square Numbers:\n";
    for (int i = 0; i < n; i++)
    {
        z = midsquare(z, d);
        double u = z / pow(10, d);
        R.push_back(u);
        cout << u << endl;
    }

    sort(R.begin(), R.end());
    double Dplus = 0, Dminus = 0;

    for (int i = 0; i < n; i++)
    {
        double Fi = (i + 1) / (double)n;
        Dplus = max(Dplus, Fi - R[i]);
        Dminus = max(Dminus, R[i] - (i) / (double)n);
    }

    double D = max(Dplus, Dminus);
    double Dalpha = 0.565;

    cout << "\nD = " << D << endl;
    cout << "D Alpha = " << Dalpha << endl;

    if (D <= Dalpha)
        cout << "Result: ACCEPT H0 (Numbers are Uniform)\n";
    else
        cout << "Result: REJECT H0 (Numbers are NOT Uniform)\n";

}
