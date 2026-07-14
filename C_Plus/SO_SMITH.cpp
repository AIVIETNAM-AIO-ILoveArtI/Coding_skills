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
    for(int i=2;i<1000000;i++){
        if(f[i]==1){
            ng_to.push_back(i);
        }
    }
}

int dem_chu_so(int n){
    int tong = 0;
    while(n>0){
        tong += n%10;
        n/=10;
    }
    return tong;
}

int main(){
    int t;
    cin>>t;
    nto();
    while(t--){
        int n;
        cin>>n;
        if(f[n]==1){
            cout<<"NO";
        }
        else{
            int tong = dem_chu_so(n);
        int tong1 = 0;
        vector<int>uoc;
            for(int i=0;i<ng_to.size();i++){
                if(n%ng_to[i]==0){
                    n/=ng_to[i];
                    uoc.push_back(ng_to[i]);
                    if(n%ng_to[i]==0){
                        i-=1;
                    }
                    if(n==1){
                        break;
                    }
                }
            }
            for(int i=0;i<uoc.size();i++){
                if(uoc[i]>=10){
                    uoc[i]=dem_chu_so(uoc[i]);
                }
            }
            for(int i:uoc){
                tong1+=i;
            }
            if(tong==tong1){
                cout<<"YES";
            }
            else{
                cout<<"NO";
            }
        }
        cout<<endl;
    }
}