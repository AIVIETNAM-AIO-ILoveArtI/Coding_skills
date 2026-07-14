#include<iostream>
#include<cmath>

using namespace std;

int f[10000000];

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
        bool check = false;
        for(int i=2;i<=n/2;i++){
            if(f[i]==1&&f[n-i]==1&&n-i>=i){
                cout<<i<<" "<<n-i<<endl;
                check = true;
                break;
            }
        }
        if(check == false){
            cout<<-1<<endl;
        }
    }
    return 0;
}