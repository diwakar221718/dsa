// array
#include <iostream>
using namespace std;

// // linear search
// int linear_search(int arr[],int size,int target){
//     for (int i=0;i<size;i++){
//         if (arr[i]==target){
//             return i;
//         }
//     }
//     return -1;
// }

// int main(){
//     int arr[]={4,2,7,8,1,2,5};
//     int size=sizeof(arr)/sizeof(int);
//     int target=8;

//     cout<<linear_search(arr,size,target)<<endl;
    // cout<<marks[0]<<endl;
    // cout<<marks[1]<<endl;
    // cout<<marks[2]<<endl;
    // cout<<marks[3]<<endl;
    // cout<<marks[4]<<endl;
    // int size=5;
    // int marks[size];
    // for (int j=0;j<size;j++){
    //     cin>>marks[j];
    // }

    // for (int i=0;i<size;i++){
    //     cout<<marks[i]<<endl;
    // }

    // smallest and largest array
    // int nums[]={5,34,65,2,4,7,9};
    // int size=sizeof(nums)/sizeof(int);
    // int smallest=INT16_MAX;
    // int idx=0;
    // for (int i=0;i<size;i++){
    //     if (nums[i]<smallest){
    //         smallest=nums[i];
    //         // idx+=i;
    //     }
    //     // if (nums[i]==smallest){
    //     //     idx+=i;

        
    // }
    // cout<<smallest<<endl;
    // cout<<idx

    // int cal_fact(int n){
    //     int fact=1;
    //     for (int i=1;i<=n;i++){
    //         fact=fact*i;
    //     }
    //     cout<<fact;
    // }

    // int sum_digit(int num){
    //     int digsum=0;
    //     while(num>0){
    //         int lastdig=num%10;
    //         num=num/10;
    //         digsum+=lastdig;
    //     }
    //     return digsum;
    // }

    // int main(){
        // cout<<sum_digit(123);//function call 

        // swaping by using variable
        // int a=3;
        // int b=5;
        // int t=b;
        // b=a;
        // a=t;
        // cout<<"a = "<<a<<endl;
        // cout<<"b = "<<b<<endl;
        
    // int arr[]={1,2,3,4,5};
    // cout<<arr;




    // size of array
    // 
    // int siz=sizeof(marks)/sizeof(int);
    // cout<<siz;
    
    // accessing array
    // cout<<marks[0]<<endl;
    // cout<<marks[1]<<endl;
    // cout<<marks[2]<<endl;
    // cout<<marks[3]<<endl;

    // accessing by using loop
    // int siz=5;
    // int marks[siz];
    // for (int j=0;j<siz;j++){
    //     cin>>marks[j];
    // }

    // for(int i=0;i<siz;i++){
    //     cout<<marks[i]<<endl;
    // }


//******* smallest / largest value in array */ 
    // int nums[]={5,34,65,2,-3,7,97};
    // int s=sizeof(nums)/sizeof(int);
    // int largest=INT16_MIN;
    // int idx=0;
    // for(int i=0;i<s;i++){
    //     largest=max(nums[i],largest);
    //     if (nums[i]==largest){
    //         idx=i;
    //     }
        
    // }
    // cout<<largest<<endl;
    // cout<<idx;
 
    
    // ************** linear search ********************

// int linear_search(int arr[],int target,int s){
//     for (int i=0;i<s;i++){
//         if (arr[i]==target){
//             return i;
//         }
//     }
//     return -1;
// }  


//  *********** reverse array**********
// void reversearray(int arr[],int s){
//     int start=0;
//     int end=s-1;
//     while (start<=end){
//        swap(arr[start],arr[end]);
//        start+=1;
//        end-=1;
//     }
// }
// // int main(){
//     int arr[]={1,2,3,4,5};
//     int s=sizeof(arr)/sizeof(int);
    // reversearray(arr,s);
    // for (int i=0;i<s;i++){
    //     cout<<arr[i]<<" ";
    // }

    // int target=80;
    // cout<<linear_search(arr,target,s);
    // for (int i=0;i<s;i++){
    //     if (arr[i]==target){
    //         cout<<i<<" "<<arr[i];
    //         break;
    //         // return i;
    //     } 
    // }

    // int prod=1;
    // int sum=0;
    // for (int i=0;i<s;i++){
    //     sum=sum+arr[i];
    //     prod=prod*arr[i];
    // }
    // cout<<sum<<endl;
    // cout<<prod;

int swap_value(int arr[],int s){
    int smallest=INT16_MAX;
    int largest=INT16_MIN;
    for (int i=0;i<s;i++){
        largest=max(arr[i],largest);
        smallest=min(arr[i],smallest);
        swap(largest,smallest);


    }
    // swap(largest,smallest);

}

int main(){
    int arr[]={1,2,3,4,5};
    int size=sizeof(arr)/sizeof(int);
    swap_value(arr,size);
    for (int j=0;j<size;j++){
        cout<<arr[j]<<" ";
    }

    
    return 0;
}