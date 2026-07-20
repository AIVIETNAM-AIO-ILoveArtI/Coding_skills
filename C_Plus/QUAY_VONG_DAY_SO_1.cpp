#include<iostream>

using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,d;
        cin>>n>>d;
        int a[n],b[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int k=0;
        for(int i=d;i<n;i++){
            b[k]=a[i];
            k++;
        }
        int conlai = n-k;
        for(int i=0;i<conlai;i++){
            b[k]=a[i];
            k++;
        }
        for(int i:b){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    return 0;
}