#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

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
    int t;
    cin>>t;
    nto();
    vector<int>ng_to;
    for(int i=2;i<1000000;i++){
        if(f[i]==1){
            ng_to.push_back(i);
        }
    }
    while(t--){
        int n;
        cin>>n;
        vector<int>cnt(ng_to.size(),0);
        for(int i=0;i<ng_to.size();i++){
            if(n%ng_to[i]==0){
                cnt[i]+=1;
                n/=ng_to[i];
                if(n%ng_to[i]==0){
                    i-=1;
                }
                else{
                    cout<<ng_to[i]<<" "<<cnt[i]<<" ";
                }
                if(n==0){
                    break;
                }
            }
        }
        cout<<endl;
    }
    return 0;
}