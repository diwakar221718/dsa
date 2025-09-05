// string in cpp
#include<iostream>
#include<vector>
#include<string>
using namespace std;

// int main(){
    // char str[]={'a','b','c','\0'};
    // char str[100];
    // cout<<"enter the chararray";
    // cin.getline(str,100,'%');
    // cout<<str
    
    // *********input and output*********
    // char str[12];
    // cout<<"enter the char array";
    // cin.getline(str,12);

    // for (char val:str){
    //     cout<<val<<" ";
    // }
    // cout<<endl;

    
    // calculating LENGTH
    // char str[]="DIMPAL YADAV";
    // int len=0;
    // for(int i=0;i<str[i]!='\0';i++){
    //         len++;
    // }
    // cout<<"lenght s"<<len;

int main(){
    // string str;
    // getline(cin,str);
    // cout<<str<<endl;
    // cout<<str.length();

    // **************reverse string***********
    // string str1="dimpal",str2;

    //  for (int i=0;i<str1.length();i++){
    //     str2=str1[i]+str2;
    //  } 
    // for(char val:str1){
    //     str2=val+str2;
    // }
    // for(int i=str1.length();i>=0;i--){
    //     str2=str2+str1[i];
    // }
    // cout<<str2;

    // string str="hello";
    // int st=0;
    // int e=str.length()-1;
    // while(st<e){
    //     swap(str[st],str[e]);
    //     st++;
    //     e--;
    // }
    // cout<<str;

    string str;
    cout<<"enter the string";
    getline(cin,str);
    bool is_palidrome=true;
    for(int i=0;i<=str.length()/2;i++){
        if(str[i]!=str[str.length()-1-i]){
            is_palidrome=false;
            break;
        }
    }
    if (is_palidrome){
        cout<<"true";
    }else{
        cout<<"false";
    }
    return 0;
}