#include<iostream>
using namespace std;
int main(){
    int n=4;
    for(int i=1;i<2*n;i++){
        int k=n-abs(n-i);
        for(int j=1;j<=n-k;j++) cout<<"  ";
        char ch='A';
        for(int j=1;j<2*k;j++){
            cout<<ch<<" ";
            ch=(j<k)?++ch:--ch;
        }
        cout<<endl;
    }
}
