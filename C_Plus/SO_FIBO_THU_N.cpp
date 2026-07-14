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
    int t;
    cin>>t;
    fibo();
    while(t--){
        int n;
        cin>>n;
        cout<<f[n-1]<<endl;
    }
    return 0;
}