#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;


int main(){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        int n;
        cin>>n;
        vector<int>a;
        for(int j=0;j<n;j++){
            int g;
            cin>>g;
            a.push_back(g);
        }
        for(int j=a.size()-1;j>=1;j-=1){
            if(a[j]<a[j-1]){
                swap(a[j-1],a[j]);
                reverse(a.begin()+j+1,a.end());
                break;
            }
        }
        for(int j:a){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}