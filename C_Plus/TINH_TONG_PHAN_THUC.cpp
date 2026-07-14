#include<iostream>
#include<iomanip>

using namespace std;

int main(){
    int n;
    cin>>n;
    double sum =0;
    for(int i=1;i<=n;i++){
        double g = 1*1.0/i;
        sum+=g;
    }
    cout<<fixed<<setprecision(4)<<sum;
}