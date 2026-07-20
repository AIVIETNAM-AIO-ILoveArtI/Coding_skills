#include<iostream>
#include<cmath>
#include<vector>

using namespace std;

int a[1000001];

void nto(){
    for(int i=0;i<1000001;i++){
        a[i]=1;
    }
    a[0]=0;
    a[1]=0;
    for(int i=2;i<=sqrt(1000001);i++){
        for(int j=i+i;j<1000001;j+=i){
            a[j]=0;
        }
    }
}

int main(){
    nto();
    int t;
    cin>>t;
    while(t--){
        int l,r;
        cin>>l>>r;
        int cnt = 0;
        for(int i=l;i<=r;i++){
            if(a[i]==1){
                cnt++;
            }
        }
        cout<<cnt<<endl;
    }
}