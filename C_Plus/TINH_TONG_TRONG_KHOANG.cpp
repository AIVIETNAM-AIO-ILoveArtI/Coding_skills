#include<iostream>

using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        int a[n],b[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        b[0]=a[0];
        for(int i=1;i<n;i++){
            b[i]=b[i-1]+a[i];
        }
        while(q--){
            int l1,r1;
            cin>>l1>>r1;
            int l=l1-1,r=r1-1;
            if(l!=0){
                cout<<b[r]-b[l-1]<<endl;
            }
            else{
                cout<<b[r]<<endl;
            }            
        }
    }
    return 0;
}