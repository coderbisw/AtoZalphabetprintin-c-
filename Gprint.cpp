#include<iostream>
using namespace std;


                                   //************
                                   //************
                                   //**10spaces
                                   //**10spaces
                                   //**10spaces
                                   //**4spaces6star
                                   //**4spaces6star
                                   //**8spaces2star
                                   //**8spaces2star
                                   //**8spaces2star
                                   //************
                                   //************

void gprint(){
       
    for(int i = 0;i<=11;i++){
    for(int j = 0;j<2;j++){
    cout<<"*";
    }
    for(int k = 1;k<=5;k++){
if(i>=0 && i<2 || i>4 && i<7 && k>=3 && k<=5 ||i>=6 && i<=9 && k==5 ||i>9 && i<=11){
         cout<<"**";
        }
        else{
            cout<<"  ";
        }
       
    }

    cout<<endl;



    }

}
int main(){
    
    gprint();
    return 0;
}