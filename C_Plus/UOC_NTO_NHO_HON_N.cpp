#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

#define ll long long

int f[1000000];

void nto(){
    for(int i=0;i<1000000;i++){
        f[i]=1;
    }
    f[0]=0;
    f[1]=0;
    for(int i=2;i<=sqrt(1000000);i++){
        if(f[i]==1){
            for(int j=i+i;j<1000000;j+=i){
                f[j]=0;
            }
        }
    }
}

int main(){
    nto();
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        for(int i=2;i<=n;i++){
            if(f[i]==1){
                cout<<i<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}