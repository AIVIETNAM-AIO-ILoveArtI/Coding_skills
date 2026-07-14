#include<iostream>

using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int a,m;
        cin>>a>>m;
        bool dko= false;
        for(int i=0;i<=m-1;i++){
            if(((a%m)*(i%m))%m==1){
                cout<<i<<endl;
                dko = true;
                break;
            }
        }
        if(dko==false){
            cout<<-1<<endl;
        }
    }
}