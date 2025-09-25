#include<iostream>
using namespace std;


void kprint(){
int count = 6;
for(int i = 1;i<=12;i++){
for(int j = 1;j<=2;j++){
cout<<"*";
}
for(int k = 1;k<=6;k++){
if(k==count){//6//5
    cout<<"***";
}
else{
    cout<<"  ";//two spaces
}
}
if(i<=5){
    count--;//5//4//3//2//1
}
else if(i<=11){
count++;//1//2//3//4//5//6
}
 cout<<endl;
}



}

int main(){
    kprint();
    return 0;
}