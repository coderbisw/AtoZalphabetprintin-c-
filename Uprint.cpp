#include<iostream>
using namespace std;

void Uprint(){
for(int i = 1;i<=12;i++){
for(int j = 1;j<=16;j++){
if(i>=1 && i<=10 && j>=1 && j<=2 ||i>=11 && i<13){
cout<<"*";


}
else{
cout<<" ";
}
}
for(int k = 1;k<=2;k++){
cout<<"*";


}
cout<<endl;
}

}

int main(){
    Uprint();
    return 0;
}