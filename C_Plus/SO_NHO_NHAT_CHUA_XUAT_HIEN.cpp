#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[1000001];
        for(int i=0;i<1000001;i++){
            a[i]=0;
        }
        for(int i=0;i<n;i++){
            int g;
            cin>>g;
            if(g>0){
                a[g]=1;
            }
        }
        for(int i=1;i<1000001;i++){
            if(a[i]==0){
                cout<<i<<endl;
                break;
            }
        }
    }
    return 0;
}