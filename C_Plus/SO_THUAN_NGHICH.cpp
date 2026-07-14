#include<iostream>
#include<algorithm>

using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        string s;
        cin>>s;
        string s1 = s;
        reverse(s.begin(),s.end());
        if(s1==s){
            cout<<"YES";
        }
        else{
            cout<<"NO";
        }
        cout<<endl;
        t--;
    }
}