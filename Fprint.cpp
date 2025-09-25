#include<iostream>
using namespace std;

void fprint(){
for(int i = 1;i<=12;i++){
for(int j = 1;j<=2;j++){
cout<<"*";
}
for(int k = 1;k<=5;k++){
if(i>=1 && i<3 || i>=6 && i<8){
cout<<"**";
}

}

cout<<endl;
}
}
int main(){
    fprint();
    return 0;
}