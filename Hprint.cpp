#include<iostream>
using namespace std;


void iprint(){
for(int i = 0;i<=11;i++){
for(int j = 0;j<2;j++){
cout<<"*";
}

for(int k = 1;k<=5;k++){
    if(i>4 && i<7){
        cout<<"**";
    }
    else{
        cout<<"  ";
    }
}

for(int j = 0;j<2;j++){
cout<<"*";
}


cout<<endl;
}

}


int main(){
    iprint();
    return 0;
}