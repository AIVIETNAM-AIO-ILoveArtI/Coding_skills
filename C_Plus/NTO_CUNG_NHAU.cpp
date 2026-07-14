#include<iostream>
#include<cmath>
#include<vector>
#include<algorithm>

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

int ucln(int a,int b){
    if(a==0||b==0){
        return 0;
    }
    if(a==b){
        return 0;
    }
    while(a!=b){
        if(a>=b){
            a-=b;
        }
        else{
            b-=a;
        }
    }
    if(a==1){
        return 1;
    }
    return 0;
}

int main(){
    int t;
    cin>>t;
    nto();
    while(t--){
        int x;
        cin>>x;
        int tong=0;
        for(int i=1;i<=x;i++){
            if(ucln(i,x)==1){
                tong+=1;
            }
        }
        if(f[tong]==1){
            cout<<1;
        }
        else{
            cout<<0;
        }
        cout<<endl;
    }
}