#include<iostream>

using namespace std;

bool lienke(string s){
    for(int i=1;i<s.size();i++){
        int gap;
        if(s[i]>=s[i-1]){
            gap = s[i]-s[i-1];
        }
        else{
            gap = s[i-1]-s[i];
        }
        if(gap!=1){
            return false;
        }
    }
    return true;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        if(lienke(s)){
            cout<<"YES";
        }
        else{
            cout<<"NO";
        }
        cout<<endl;
    }
}