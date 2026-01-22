#include<bits/stdc++.h>
using namespace std;
vector<double> lcg(int m, int a, int c, int x0,int it){
    int i=1;
    cout<<fixed<<setprecision(2);
    vector<double>random;
    while(i <= it){
        x0 = (a*x0 + c) % m;
        double r= x0/(double)m;
        // r = round(r * 100) /100.0;
        random.push_back(r);
        cout<<i << "\t" <<x0 << "\t"<<r <<endl;
        i++;
    }
    return random;
}
// i = start , m = gap, R = random numbers
void autoCorrelation(vector<double>R, int  i, int m, double z_alpha){
    int N = R.size();

    int M = ((N-i)/(double)m) - 1;
    double calValue = 0;
    for(int k =0; k<=M; k++){
        calValue += R[(i-1)+k*m] * R[(i-1) + (k+1)*m];
    }
    double rou = ((1.0/(M+1))*calValue) - 0.25;
    double sigma = sqrt(13*M + 7) / (double) 12 * (M +1);
    double z = rou/sigma;
    if(fabs(z) <= z_alpha) {
        cout<<"Independent for z = "<<z<<endl;
    }
    else {
        cout<<"NOT Independent for z = "<<z <<endl;
    }
}

int main() {
    vector<double> R = lcg(4096,5,1,100,30); 
    autoCorrelation(R,3,5,1.96);    return 0;
}
