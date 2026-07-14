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

bool check(ll n){
    if(n==1||n==0){
        return false;
    }
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

int main(){
    nto();
    ll n;
    cin>>n;
    int cnt =0;
    if(check(n)){
        cout<<n<<" "<<1;
    }
    else{
        for(int i=0;i<ng_to.size();i++){
            if(n%ng_to[i]==0){
                n/=ng_to[i];   
                cnt +=1;
                if(n%ng_to[i]==0){
                    i-=1;
                } 
                else{
                    cout<<ng_to[i]<<" "<<cnt<<endl;
                    cnt = 0;
                }
                if(n==0){
                    break;
                }
            }
        
        }
    }
    return 0;
}