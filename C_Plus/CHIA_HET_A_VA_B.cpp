#include<iostream>

using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int m,n,a,b;
        cin>>m>>n>>a>>b;
        int cnt =0;
        int start =0;
        int visited[1000000];
        for(int i=0;i<1000000;i++){
            visited[i]=0;
        }
        if(m%a!=0){
            start = (m/a+1)*a;
        }
        else{
            start = m;
        }
        for(int i=start;i<=n;i+=a){
            cnt+=1;
            visited[i]=1;
        }
        int start1 = 0;
        if(m%b!=0){
            start1 = (m/b+1)*b;
        }
        else{
            start1 = m;
        }
        for(int i=start1;i<=n;i+=b){
            if(visited[i]!=1){
                cnt+=1;
            }
        }
        cout<<cnt<<endl;
    }
}