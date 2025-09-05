// l=16 (pointers)
#include<iostream>
#include<vector>
using namespace std;

// int main(){
    // int a=10;
    // cout<<&a<<endl;
    // // creating pointer
    // int*ptr=&a;
    // cout<<ptr<<endl;     //address of variables
    // cout<<&ptr<<endl; //address of pointer 

    // cout<<endl;

    // float price=40.34;
    // float*ptr2=&price;
    // cout<<ptr2<<endl;
    // cout<<&ptr2;  //address of pointer

    // *********pointer to pointer***********
    // int a=10;
    // int*ptr=&a;
    // int**parptr=&ptr;
    // cout<<ptr<<endl;  //address of a
    // cout<<parptr;     //address of pointer ptr


    // *******dereference operator**************
    // int a=10;
    // int*ptr=&a;
    // cout<<a<<endl;
    // cout<<*(&a)<<endl;  //value of a
    // cout<<*(ptr)<<endl;  //value of a by pointer
    // cout<<*(&ptr)<<endl; //value of pointer
    // cout<<ptr;           //value of pointer


    // int a=10;
    // int*ptr=&a;
    // int**parptr=&ptr;
    // cout<<**(parptr)<<endl;
    // cout<<ptr<<endl;
    // cout<<*(ptr);

    // int**ptr=NULL;
    // cout<<(ptr);


    // **********practice***********
    // int a=10;
    // int*p=&a;
    // int**q=&p;

    // cout<<*p<<endl; //10
    // cout<<**q<<endl; //10
    // cout<<p<<endl; //address of a
    // cout<<*q<<endl; //address of a


// void changeA(int*ptr){ //pass by reference using pointer
//        *ptr=20;
// }

void changeA(int &b){ //pass by reference using alias
       b=20;
}

int main(){
    //pass by reference******************
    int a=10;
    changeA(a);
    cout<<"inside main func:"<<a<<endl; //20

    // int arr[]={1,8,3,4,5};
    // // cout<<arr<<endl;   //pointer (memory add of 1)
    // // cout<<&arr[0]<<endl;  //memory add of 1
    // // cout<<*arr<<endl; //1
    // cout<<*arr<<endl;
    // cout<<*(arr+1)<<endl;
    // cout<<*(arr+2)<<endl;
    // cout<<*(arr+3)<<endl;

    // int*ptr2;  //100
    // int*ptr1=ptr2+2;  //108
    // cout<<ptr1-ptr2;

    // int*p1;
    // int*p2=p1;
    // cout<<p1<<endl;
    // cout<<p2<<endl;
    // cout<<(p1==p2);

    // int arr[]={10,20,30,40};
    // int*p=arr;
    // cout<<*(p+1)<<endl;  //20
    // cout<<*(p+3)<<endl;  //40
    // p++;
    // cout<<p<<endl; //memory address of index 1
    // cout<<*p<<endl;  //value of index 1
    
    // int a=10;
    // int*p=&a;
    // cout<<p<<endl;
    // p=p+2;
    // cout<<p;
    return 0;
}