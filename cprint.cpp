#include<iostream>
using namespace std;


void cprint(){
       
    for(int i = 1;i<=10;i++){
    for(int j = 1;j<=3;j++){
    cout<<"*";
    }
    for(int k = 1;k<=10;k++){
        if(i>=1 && i<3 || i>=9 && i<11){
         cout<<"*";
        }
        else{
            cout<<" ";
        }
       
    }
    cout<<endl;



    }

}
int main(){
    
    cprint();
    return 0;
}