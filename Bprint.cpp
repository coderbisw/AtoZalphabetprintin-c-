#include<iostream>
using namespace std;

void bprint(){
       
                                      //************6space
                                     // ************6space
                                    //  **//10spaces***        
                                   //   **//10spaces***
                                  //    **//10spaces***
                                 //     ************6 spaces
                                //      ************6 spaces
                               //       **          ***
                              //        **          ***
                             //         **          ***
                            //          ************6 spaces
                           //           ************6 spaces
   for(int i = 0;i<=11;i++){  
    for(int j = 0;j<=2;j++){
    cout<<"*";
    }
    for(int k = 1;k<=5;k++){
   if(i>=0 && i<2 || i>4 && i<7 || i>9 && i<=11){
cout<<"**";
   }
   else{
    cout<<"  ";
   }
    }


for(int j = 0;j<=2;j++){
if(i>=0 && i<2 || i>4 && i<7 || i>9 && i<=11){
cout<<"   ";
   }
   else{
    cout<<"*";
   }
    }
    

cout<<endl;
    }
}

int main(){
    bprint();
    return 0;
}