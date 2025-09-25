#include<iostream>
using namespace std;


void lprint(){

for(int i = 1;i<=10;i++){
for(int i = 1;i<=2;i++){
cout<<"*";
}
for(int k = 1;k<=14;k++){
if(i>=9 && i<12){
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
    lprint();
    return 0;
}