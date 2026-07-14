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
        int a,b;
        cin>>a>>b;
        int start,end;
        if(b>a){
            start =a;
            end =b;
        }
        else{
            start = b;
            end = a;
        }
        for(int i=start;i<=end;i++){
            if(f[i]==1){
                cout<<i<<" ";
            }
        }
        cout<<endl;
    }
}