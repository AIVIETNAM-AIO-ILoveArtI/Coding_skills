#include<iostream>

using namespace std;

int main(){
    int t;
    cin>>t;
    while(t>0){
        string s;
        cin>>s;
        int chiso;
        for(int i=2;i<s.size();i++){
            if(s[i]=='4'&&s[i-1]=='8'&&s[i-2]=='0'){
                chiso = i-2;
            }
        }
        for(int i=0;i<3;i++){
            auto it = s.begin()+ chiso;
            s.erase(it);
        }
        cout<<s<<endl;
        t--;
    }
}