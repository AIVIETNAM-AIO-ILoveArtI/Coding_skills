#include<iostream>
#include<algorithm>
#include<string.h>
#include<sstream>
#include<vector>

using namespace std;

int cnt=1;

class NhanVien{
    public:
        string mnv;
        string name;
        string gender;
        string birth;
        string adress;
        string post_code;
        string sign_date;
        NhanVien(){}
        NhanVien(string a,string b, string c,string d,string e, string f){
            name =a;
            gender = b;
            birth = c;
            adress = d;
            post_code = e;
            sign_date = f;
        }
        friend istream& operator >> (istream &in,NhanVien&a){
            string s = to_string(cnt++);
            a.mnv = s;
            while(s.size()<5){
                s= "0"+s;
            }
            if(cnt==2){
                in.ignore();
            }
            a.mnv = s;
            getline(in,a.name);
            getline(in,a.gender);
            getline(in,a.birth);
            getline(in,a.adress);
            getline(in,a.post_code);
            getline(in,a.sign_date);
            return in;
        }
        friend ostream& operator << (ostream &fileOut,NhanVien a){
            fileOut<<a.mnv<<" "<<a.name<<" "<<a.gender
                <<" "<<a.birth<<" "<<a.adress<<" "<<a.post_code<<" "
                <<a.sign_date<<endl;
            return fileOut;
        }
};

vector<int> seperate_birth(NhanVien a){
    string s = a.birth;
    for(int i=0;i<s.size();i++){
        if(s[i]=='/'){
            s[i]=' ';
        }
    }
    stringstream ss(s);
    string word;
    string s1[3];
    int i=0;
    while(ss>>s1[i]){
        i++;
    }
    vector<int>b;
    for(int i=0;i<3;i++){
        b.push_back(stoi(s1[i]));
    }
    return b;
}

bool cmp(NhanVien a,NhanVien b){
    vector<int> a_birth = seperate_birth(a);
    vector<int> b_birth = seperate_birth(b);
    if(a_birth[2]==b_birth[2]){
        if(a_birth[0]==b_birth[0]){
            return a_birth[1]<b_birth[1];
        }
        else{
            return a_birth[0]<b_birth[0];
        }
    }
    return a_birth[2]<b_birth[2];
}

void sapxep(NhanVien ds[],int N){
    sort(ds,ds+N,cmp);
}

int main(){
    NhanVien ds[50];
    int N,i;
    cin>>N;
    for(i=0;i<N;i++) cin>>ds[i];
    sapxep(ds, N);
    for(i=0;i<N;i++) cout<<ds[i];
    return 0;
}
