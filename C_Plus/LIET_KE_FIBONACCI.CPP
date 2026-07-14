#include<iostream>

using namespace std;

long long f[95];

void fibonaci(){
    f[1]=1;
    f[2]=1;
    for(int i=3;i<=92;i++){
        f[i]=f[i-1]+f[i-2];
    }
}

int main(){
    int t;
    cin>>t;
    fibonaci();
    for(int i=0;i<t;i++){
        int a,b;
        cin>>a>>b;
        for(int j=a;j<=b;j++){
            cout<<f[j]<<" ";
        }
        cout<<endl;
    }
}