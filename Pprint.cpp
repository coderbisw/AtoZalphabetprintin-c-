#include<iostream>
using namespace std;

void pprint(){

for(int i  = 1;i<=12;i++){
for(int j  = 1;j<=2;j++){
cout<<"*";
}
for(int k = 1;k<=10;k++){
    if(i>=1 && i<3 ||i>=5 && i<=6){
        cout<<"*";
    }
    else{
        cout<<" ";
    }
}
for(int j  = 1;j<=2;j++){
    if(i>=1 && i<7){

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
    pprint();
    return 0;
}