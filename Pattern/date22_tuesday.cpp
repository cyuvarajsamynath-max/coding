#include<iostream>
using namespace std;
int main(){
    int n=5;
    int count1=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<"  ";
        }
        for(int k=1;k<2*i;k++){
            cout<<++count1<<" ";
        }
        cout<<endl;
    }

}
