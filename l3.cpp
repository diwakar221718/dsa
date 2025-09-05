#include <iostream>
using namespace std;

int main(){
    // int n;
    // cout<<"enter the no.:";
    // cin>>n;
    // bool isPrime=true;
    // int i=2;
    // while(i<n){
    //     if(n%i==0){
    //         isPrime=false;
    //         break;
    //     }
    //     i++;

    // }
    // if (isPrime==true){
    //     cout<<n<<" Prime no.";
    // }else{
    //     cout<<n<<" not prime no.";
    // }

    // for(int i=0;i<5;i++){
    //    for(int j=0;j<5;j++){
    //     cout<<"*"<<" g";
    //    }
    //    cout<<endl;
    // }

    // sum of no. from 1 to N which are divisible by 3.
    // int n=10;
    // int sum=0;
    // for(int i=1;i<=n;i++){
    //     if(i%3==0){
    //         sum=sum+i;
    //     }
    // }
    // cout<<"sum="<<sum;
    int n=6;
    int fact=1;
    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    cout<<fact;
    return 0;
}