#include<iostream>
using namespace std;

void Tprint(){
for(int i = 1;i<=10;i++){
for(int j = 1;j<=13;j++){
if(i>=1 && i<3 || i>=3 && i<11 && j>=6 && j<=8){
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
    Tprint();
    return 0;
}