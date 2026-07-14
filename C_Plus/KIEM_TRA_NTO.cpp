#include<iostream>
#include<cmath>

using namespace std;

#define ll long long

bool nto(ll n){
    if(n==0||n==1){
        return false;
    }
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

int main(){
    ll n;
    cin>>n;
    if(nto(n)){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}