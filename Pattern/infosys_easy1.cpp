#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int sum=0;
    int q;
    int arr[n];
    for(int i=0;i<n;i++) cin>>arr[i];
    cin>>q;
    for(int i=0;i<q;i++){
        int type,l,r;
        cin>>type>>l>>r;
        if(type==1){
            int mul=arr[l];
            for(int j=l;j<=r;j++){
                arr[j]=(j-l+1)*mul;
            }
        }
        else{
            for(int j=l;j<=r;j++){
                sum+=arr[j];
            }
        }
    }
    cout<<sum;

}

