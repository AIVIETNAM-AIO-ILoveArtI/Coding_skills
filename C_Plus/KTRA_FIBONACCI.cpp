#include<iostream>

using namespace std;

#define ll long long

ll f[93];

void fibo(){
    f[0]=1;
    f[1]=1;
    for(int i=2;i<92;i++){
        f[i]=f[i-1]+f[i-2];
    }
}

int main(){
    fibo();
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        bool dko = false;
        for(int i=0;i<93;i++){
            if(n==f[i]){
                dko = true;
            }
        }
        if(dko == true){
            cout<<"YES";
        }
        else{
            cout<<"NO";
        }
        cout<<endl;
    }
    return 0;
}