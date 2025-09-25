#include<iostream>
using namespace std;


void Vprint(){
for(int i = 1;i<=4;i++){
for(int j = 1;j<=i;j++){
cout<<" ";


}
for(int k = 1;k<=2;k++){
cout<<"*";

}
for(int j = 3;j>=i;j--){
cout<<"  ";

}
for(int k = 1;k<=2;k++){
cout<<"*";

}

cout<<endl; 
}

}

int main(){
    Vprint();
    return 0;
}