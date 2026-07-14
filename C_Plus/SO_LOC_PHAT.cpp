#include<iostream>

using namespace std;

bool locphat(string s){
    for(int i=0;i<s.size();i++){
        if(s[i]!='8'&&s[i]!='6'&&s[i]!='0'){
            return false;
        }
    }
    return true;
}

int main(){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        string s;
        cin>>s;
        if(locphat(s)){
            cout<<"YES";
        }
        else{
            cout<<"NO";
        }
        cout<<endl;
    }
}