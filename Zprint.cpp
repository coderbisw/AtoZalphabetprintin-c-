#include<iostream>
using namespace std;


void Zprint(){
int i,j;
for(i = 1;i<=10;i++){
for(j = 1;j<=11;j++){
if(i<=2 || i>=9){
cout<<"*";
}
}
for(int k = 10;k>=i;k--){
if(i>=3 && i<9){
cout<<" ";

}
}

for(j = 1;j<=1;j++){

cout<<"**";
}

cout<<endl;

}


}


int main(){
    Zprint();
    return 0;
}