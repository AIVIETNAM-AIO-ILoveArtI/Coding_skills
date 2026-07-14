#include<iostream>
#include<cmath>
#include<vector>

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
    int t;
    cin>>t;
    nto();
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>uoc_cua_n;
        for(int i=0;i<ng_to.size();i++){
            if(n%ng_to[i]==0){
                n/=ng_to[i];
                uoc_cua_n.push_back(ng_to[i]);
                if(n%ng_to[i]==0){
                    i-=1;
                }
                if(n==1){
                    break;
                }
            }
        }
        if(k>uoc_cua_n.size()||k<=0){
            cout<<-1<<endl;
        }
        else{
            cout<<uoc_cua_n[k-1]<<endl;
        }
    }
    return 0;
}