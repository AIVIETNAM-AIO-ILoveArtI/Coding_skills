#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

int f[1000000];
vector<int>ng_to;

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
    for(int i=0;i<1000000;i++){
        if(f[i]==1){
            ng_to.push_back(i);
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
        for(int i:ng_to){
            if(f[n-i]==1){
                cout<<i<<" "<<n-i<<endl;
                break;
            }
            if(i>=n){
                break;
            }
        }
    }
    return 0;
}