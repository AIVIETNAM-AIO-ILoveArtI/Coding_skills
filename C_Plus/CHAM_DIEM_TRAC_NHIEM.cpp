#include<iostream>
#include<iomanip>

using namespace std;

int main(){
    int t;
    cin>>t;
    string key_1 = "101 A B B A D C C A B D C C A B D";
    string key_2 = "102 A C C A B C D D B B C D D B B";
    cin.ignore(1);
    while(t>0){
        string s;
        getline(cin,s);
        int tong = 0;
        if(s[2]=='1'){
            for(int i=4;i<key_1.size();i+=2){
                if(key_1[i]==s[i]){
                    tong +=1;
                }
            }
        }
        else{
            for(int i=4;i<key_2.size();i+=2){
                if(key_2[i]==s[i]){
                    tong +=1;
                }
            }
        }
        float diem = tong*1.0/15*10;
        cout<<fixed<<setprecision(2)<<diem<<endl;
        t--;
    }
    return 0;
}