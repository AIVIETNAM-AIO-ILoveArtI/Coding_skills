#include<iostream>
#include<fstream>
#include<vector>

using namespace std;

vector<string>s1;

int main(){
    ifstream in;
    in.open("PTIT.in");
    if(in.is_open()){
        string s;
        while(getline(in,s)){
            s1.push_back(s);
        }
    }
    in.close();
    ofstream fileOUT;
    fileOUT.open("PTIT.out",ios::trunc);
    if(fileOUT.is_open()){
        for(string s:s1){
            fileOUT<<s<<endl;
        }
    }
    fileOUT.close();
}