#include<iostream>

using namespace std;

int main(){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        char c;
        cin>>c;
        if(c>='a'&&c<='z'){
            c -=32;
            cout<<c;
        }
        else{
            c+=32;
            cout<<c;
        }
        cout<<endl;
    }
}