#include<iostream>
#include<algorithm>
#include<vector>
#include<cmath>

using namespace std;

#define ll long long

int ucln(int a,int b){
    if(a==0){
        return b;
    }
    if(b==0){
        return a;
    }
    if(a==b){
        return a;
    }
    while(a!=b){
        if(a>=b){
            a-=b;
        }
        else{
            b-=a;
        }
    }
    return a;
}

ll bcnn(int a,int b){
    return 1ll*a/ucln(a,b)*b;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int x,y,z,n;
        cin>>x>>y>>z>>n;
        ll p = bcnn(bcnn(x,y),z);
        ll ghan = pow(10,n-1),ghan1 = pow(10,n)-1;
        if(ghan%p==0){
            cout<<ghan<<endl;
        }
        else{
            if((ghan/p+1)*p>ghan1){
                cout<<-1<<endl;
            }
            else{
                cout<<(ghan/p+1)*p<<endl;
            }
        }
    }
    return 0;
}