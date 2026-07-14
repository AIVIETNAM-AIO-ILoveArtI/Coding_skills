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
    f[1]=0;
    f[0]=0;
    for(int i=2;i<=sqrt(1000000);i++){
        if(f[i]==1){
            for(int j=i+i;j<1000000;j+=i){
                f[j]=0;
            }
        }
    }
    for(int i=2;i<1000000;i++){
        if(f[i]==1){
            ng_to.push_back(i);
        }
    }
}

int sphenic(int n){
    vector<int>cnt(ng_to.size(),0);
    int cnt_1 =0;
    for(int i=0;i<ng_to.size();i++){
        if(n%ng_to[i]==0){
            n/=ng_to[i];
            cnt_1 +=1;
            if(n%ng_to[i]==0){
                return 0;
            }
            if(n==0){
                break;
            }
        }
    }
    if(cnt_1!=3){
        return 0;
    }
    return 1;
}

int main(){
    int t;
    cin>>t;
    nto();
    while(t--){
        int n;
        cin>>n;
        cout<<sphenic(n)<<endl;
    }
    return 0;
}