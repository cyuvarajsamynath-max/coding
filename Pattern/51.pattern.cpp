#include<iostream>
using namespace std;
int main(){
    int t=0;
    int n=5;
    int arr[]={1,3,4,10,11};
    for(int i=1;i<=n;i++){
        t+=1;
        int s,e;
        if(i%2==0){
            s=t;
            e=t-i+1;
        }
        else{
            s=t-i+1;
            e=t;
        }
        for(int j=s;j<=e;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}
