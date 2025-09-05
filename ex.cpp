#include <iostream>
using namespace std;

int main(){
    int arr[]={5,15,22,24,-15,1};
    int smallest=arr[0];
    int n=sizeof(arr)/sizeof(int);
    // int idx=0;
    // for(int i=1;i<n;i++){
    //     smallest=min(arr[i],arr[i-1]);
    //     if(arr[i]==smallest){
    //         idx=i;
    //     }
    // }
    // cout<<idx;
    int st=0;
    int lt=0;
    int largest;
    for(int i=1;i<n;i++){
        smallest=min(arr[i],arr[i-1]);
        largest=max(arr[i],arr[i-1]);
        if(arr[i]==smallest){
            st=i;
        }
        if (arr[i]==largest){
            lt=i;
        }
    }
    swap(arr[st],arr[lt]);
    cout<<st<<endl;
    cout<<lt<<endl;
    for (int j=0;j<n;j++){
        cout<<arr[j]<<" ";
    }
    return 0;
    
}