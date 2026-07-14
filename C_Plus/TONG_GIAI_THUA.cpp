#include<iostream>

using namespace std;

#define ll long long

int main(){
    int n;
    cin>>n;
    ll total =0;
    for(int i=1;i<=n;i++){
        ll ptu =1;
        for(int j=1;j<=i;j++){
            ptu *=j;
        }
        total += ptu;
    }
    cout<<total;
}