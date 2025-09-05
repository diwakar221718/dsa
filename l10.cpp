// subarray
#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n=5;
    int arr[5]={1,2,3,4,5};
    // int ms=INT16_MIN;

    for (int st=0;st<n;st++){
        for (int end=st;end<n;end++){
            for (int i=st;i<=end;i++){
                cout<<arr[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }
    // int cs=0;
    // for (int i=0;i<n;i++){
    //     cs+=arr[i];
    //     ms=max(cs,ms);
    //     if (cs<0){
    //         cs=0;
    //     }
    //     // int cs=0;
    //     // for (int end=0;end<n;end++){
    //     //     cs+=arr[end];
    //     //     ms=max(cs,ms);     
    //     // }
    // }
    // cout<<ms;
    return 0;
}