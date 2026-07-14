#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

#define ll long long

int f[1000001];
vector<int>ng_to;

void nto(){
    for(int i=0;i<1000001;i++){
        f[i]=1;
    }
    f[0]=0;
    f[1]=0;
    for(int i=2;i<=sqrt(1000001);i++){
        if(f[i]==1){
            for(int j=i+i;j<1000001;j+=i){
                f[j]=0;
            }
        }
    }
    for(int i=2;i<1000001;i++){
        if(f[i]==1){
            ng_to.push_back(i);
        }
    }
}

int main(){
    int t;
    cin>>t;
    nto();
    vector<int>dapan;
    while(t--){
        ll n;
        cin>>n;
        for(int i=0;i<ng_to.size();i++){
            if(n%ng_to[i]==0){
                n/=ng_to[i];
                if(n%ng_to[i]==0){
                    i-=1;
                }
                if(n==1){
                    cout<<ng_to[i]<<endl;
                    break;
                }
            }
        }
        if(n!=1){
            cout<<n<<endl;
        }
    }
    return 0;
}