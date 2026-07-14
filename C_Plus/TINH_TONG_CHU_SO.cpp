#include<iostream>
#include<cmath>
#include<vector>

using namespace std;

#define ll long long

int rut_gon(ll n){
    int tong =0;
    while(n>0){
        tong += n%10;
        n/=10;
        if(n==0&&tong>=10){
            n = tong;
            tong =0;
        }
    }
    return tong;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        cout<<rut_gon(n)<<endl;
    }
    return 0;
}