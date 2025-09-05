// pattern
#include <iostream>
using namespace std;

// **********square psttern*************
int main(){
    // int n=4;
    
    // for (int i=0;i<n;i++){   //outer loop
    //     char ch='A';
    //     for (int j=0;j<n;j++){      //inner  loop                                                   
    //         cout<<ch<<" ";
    //         ch=ch+1; 
    //     }
    // cout<<endl;
    // }

    // **************** practice questiopn **************
    // int n=3;
    // char ch='A';
    // for (int i=0;i<=n;i++){
        // for (int j=0;j<n;j++){
            // cout<<ch<<" ";
            // ch=ch+1;
        // }
        // cout<<endl;
    // }

    
    // ************ tringle pattern ********************
    // int n=4;
    // char m='A';
    // for (int i=0;i<n;i++){
    //     // char m='A';
    //     for (int j=0;j<i+1 ;j++){
    //         cout<<m<<" ";
    //         // m=m+1;
    //     }
    //     m=m+1;
    //     cout<<endl;
    // }


 //*********** reverse triangle ********************/   
    // int n=4;
    // char m='A';
    // for (int i=0;i<n;i++){
    //     // char m='A';
    //     for (int j=i+1;j>0;j--){
    //         cout<<m<<" ";
    //         // m=m-1;
    //     }
    //     m=m+1;
    //     cout<<endl;
    // }


//**************** inverted pattern****************/
    // int n=4;
    // char m='A';
    // for (int i=0;i<n;i++){
    //     // char m='A';
    //     for (int j=0;j<i;j++){
    //         cout<<" ";
    //     }
    //     for (int k=0;k<n-i;k++){
    //         cout<<m;
    //         m=m+1;
    //     }
    //     // m=m+1;
    //     cout<<endl;
    // }    

// ****************pyramid pattern ********************
// break into two part
    // int n=4;
    // for (int i=0;i<n;i++){
    //     for(int j=0;j<n-i;j++){
    //         cout<<" "<<" ";
    //     }
    //     for (int k=0;k<i+1;k++){
    //         cout<<k+1<<" ";
    //     }
    //     for (int m=i;m>0;m--){
    //         cout<<m<<" ";
    //     }
    //     cout<<endl;
    // }



// random pattern
    int n=4;
    for (int i=0;i<n;i++){
        for (int j=i;j>-1;j--){
            cout<<char(65+j);
        }
        cout<<endl;
    }


 // *************** hollow diamond pattern ******************
    // int n=4;
    // for (int i=0;i<n;i++){
    //     for (int j=1;j<n-i;j++){
    //         cout<<" ";
    //     }
    //     cout<<"*";
    //     if(i==0){
    //         cout<<endl;
    //     }

        
    //     if(i!=0){
    //         for (int k=0;k<2*i-1;k++){
    //             cout<<" ";
    //         }    
    //         cout<<"*"<<endl;
    //     }
    // } 

    // for (int i=1;i<n;i++){
    //     for(int j=0;j<i;j++){
    //         cout<<" ";
    //     }
    //     cout<<"*";
        
    //     if (i!=n-1){
    //         for (int k=n;k>2*i-1;k--){
    //             cout<<" ";
    //         }    
    //         cout<<"*"<<endl;
    //     }

    // }
    return 0;
}