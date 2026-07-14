#include<iostream>

using namespace std;

#define ll long long

int main(){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        int n;
        cin>>n;
        cout<<1ll*n*(n+1)/2;
        cout<<endl;
    }
}