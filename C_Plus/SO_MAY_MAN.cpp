#include<iostream>

using namespace std;

bool may_man(string s){
    int n = s.size()-1;
    if(s[n]!='6'||s[n-1]!='8'){
        return false;
    }
    return true;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        if(may_man(s)){
            cout<<1;
        }
        else{
            cout<<0;
        }
        cout<<endl;
    }
    return 0;
}