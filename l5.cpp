// ******function***********

#include <iostream>
using namespace std;


// *********check prime number**************

// void check_prime(int n){
//     bool is_prime=true;
//     for(int i=2;i<n;i++){
//         if(n%i==0){
//             is_prime=false;
//             break;
//         }
//     }
//     if(is_prime){
//         cout<<"prime no.";
//     }else{
//         cout<<"not prme";
//     }
// }

// **********print prime******

// void print_prime(int n){
//     for (int i=2;i<n+1;i++){
//         bool is_prime=true;
//         for (int j=2;j<i;j++){
//             if(i%j==0){
//                 is_prime=false;
//                 break;
//             }
//         }    
//         if (is_prime){
//             cout<<i<<" ";
//         } 
//     }
// }


// *********fibbonacci series*********
// void fibbo(int n){
//     int a=0,b=1,temp;
//     for(int i=0;i<n;i++){
//         cout<<a<<" ";
//         temp=a+b;
//         a=b;
//         b=temp;

//     }
// }

// reverse an int
int reverse_num(int num){
    int rev=0;
    while(num!=0){
        int digit=num%10;
        rev=rev*10+digit;
        num=num/10;
    }
    return rev;
}


int main(){
    int n;
    cout<<"enter the no.:";
    cin>>n;
    // fibbo(n);
//     check_prime(n);
    cout<<reverse_num(n);


    return 0;
}