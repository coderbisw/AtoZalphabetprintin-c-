#include<iostream>
using namespace std;



void jprint(){
for(int i = 1;i<=12;i++){
for(int j = 1;j<=7;j++){
if(i>=1 && i<3 || i>=3 && i<=10 && j==4 || i>=8 && i<=10 && j==1 ||i>=11 && i<13 && j<5){
    cout<<"***";//when i == 8 then 9spaces then print print three star
}              //on the other hand i == 8 then print three star override three spaces
else{
    cout<<"   ";
}
}

cout<<endl;


}
}
int main(){
    jprint();
    return 0;
}