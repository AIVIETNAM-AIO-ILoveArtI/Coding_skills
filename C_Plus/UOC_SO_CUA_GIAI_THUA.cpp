#include<iostream>
#include<cmath>
#include<vector>

using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        int f[1000000];
        for(int i=p;i<=n;i+=p){
            int g = i;
            int cnt = 0;
            while(g%p==0){
                g/=p;
                cnt+=1;
            }
            f[i]=cnt;
        }
        int x=0;
        for(int i=p;i<=n;i+=p){
            x += f[i];
        }
        cout<<x<<endl;
    }
}