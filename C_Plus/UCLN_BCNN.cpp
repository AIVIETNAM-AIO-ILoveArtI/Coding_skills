#include<iostream>
#include<cmath>

using namespace std;

#define ll long long

ll ucln(ll a,ll b){
    if(a==b){
        return a;
    }
    if(a==0){
        return b;
    }
    if(b==0){
        return a;
    }
    while(a!=b){
        if(a>b){
            a-=b;
        }
        else{
            b-=a;
        }
    }
    return a;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        ll i = ucln(a,b);
        cout<<a/i*b<<" "<<i<<endl;
    }
}