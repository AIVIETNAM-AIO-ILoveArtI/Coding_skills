#include<iostream>
#include<cmath>
#include<vector>

using namespace std;

#define ll long long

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
        ll l,r;
        cin>>l>>r;
        int cnt_1=0,cnt_2=0;
        for(int i=0;i<ng_to.size();i++){
            if(1ll*ng_to[i]*ng_to[i]>l){
                break;
            }
            else{
                cnt_1+=1;
            }
        }
        for(int i=0;i<ng_to.size();i++){
            if(1ll*ng_to[i]*ng_to[i]>r){
                break;
            }
            else{
                cnt_2+=1;
            }
        }
        cout<<cnt_2-cnt_1<<endl;
    }
    return 0;
}