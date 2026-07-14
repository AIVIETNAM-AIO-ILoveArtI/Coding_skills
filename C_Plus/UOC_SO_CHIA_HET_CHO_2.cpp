#include<iostream>
#include<cmath>
#include<vector>

using namespace std;

#define ll long long

int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        if(n%2==0){
            int cnt = 1;
            for(int i=2;i<=sqrt(n);i+=1){
                if(n%i==0&&i%2==0){
                    cnt+=1;
                }
                if(n%(n/i)==0&&n/i>i&&n/i%2==0){
                    cnt+=1;
                }
            }
            cout<<cnt;
        }
        else{
            cout<<0;
        }
        cout<<endl;
    }
    return 0;
}