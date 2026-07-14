#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

int f[1000000];

void nto(){
    for(int i=0;i<1000000;i++){
        f[i]=-1;
    }
    f[0]=0;
    f[1]=1;
    for(int i=2;i<=sqrt(1000000);i++){
        if(f[i]==-1){
            for(int j=i+i;j<1000000;j+=i){
                if(f[j]<i&&f[j]==-1){
                    f[j]=i;
                }
            }
        }
    }
}

int main(){
    int t;
    cin>>t;
    nto();
    while(t--){
        int n;
        cin>>n;
        for(int i=1;i<=n;i++){
            if(f[i]==-1){
                cout<<i<<" ";
            }
            else{
                cout<<f[i]<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}