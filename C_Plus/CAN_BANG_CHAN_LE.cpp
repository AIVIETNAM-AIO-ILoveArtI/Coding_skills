#include<iostream>
#include<cmath>

using namespace std;

bool ktra_chan_le(int n){
    int chan=0;
    int le=0;
    while(n>0){
        int g = n%10;
        if(g%2==0){
            chan+=1;
        }
        else{
            le+=1;
        }
        n/=10;
    }
    if(chan!=le){
        return false;
    }
    return true;
}

int main(){
    int n;
    cin>>n;
    int dem =0;
    for(int i=pow(10,n-1);i<pow(10,n);i++){
        if(ktra_chan_le(i)){
            cout<<i<<" ";
            dem+=1;
        }
        if(dem==10){
            dem =0;
            cout<<endl;
        }
    }
    return 0;
}
