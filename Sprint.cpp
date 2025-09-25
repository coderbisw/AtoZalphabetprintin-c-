#include<iostream>
using namespace std;


void Sprint(){

for(int i = 1;i<=12;i++){
for(int j = 1;j<=12;j++){

if(i>=1 && i<3 || i>=3 && i<6 && j<3 ||i>=11){
cout<<"*";
}

}

for(int j = 1;j<=12;j++){
    if(i>=6 && i<8){
cout<<"*";
}
}
for(int k = 1;k<=12;k++){
    if(i>=8 && i<=10 && k>=11){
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
    Sprint();
    return 0;
}