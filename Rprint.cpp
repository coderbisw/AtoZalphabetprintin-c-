#include<iostream>
using namespace std;


/*
*************
*************
***10space2star
***10space2star
***10space2star
***10star
***10star
***2star8space                                                                                                                                                                                                      
***2spaces2star6spaces
***4spaces2star4spaces                                           
***6spaces2star2spaces
***8spaces2star                                                                                                                                           
*/


void Rprint(){
int count = 11;
for(int i  = 0;i<=11;i++){
for(int j  = 0;j<=2;j++){
cout<<"*";
}                                                                                                                                                                                                                       
for(int k = 1;k<=5;k++){//                                                  //K==1,2,3,4
if(i>=0 && i<2 ||i>4 && i<7 || i>=2 && i<=4 && k==5 || i>=7 && i<=11 && k==count){
 cout<<"**";                           
    }
    else{
        cout<<"  ";
    }

    
}

if(i>6){
   

count++;//1,2,3,4,5   
}
else if(count>5){


count=1;
                          
  
}
                                                        

cout<<endl;
}

}

int main(){
    Rprint();
    return 0;
}