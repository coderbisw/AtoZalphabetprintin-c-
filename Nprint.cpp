#include<iostream>
using namespace std;

void nprint(){
for(int i = 1;i<=12;i++){
for(int j = 1;j<=2;j++){
cout<<"*";
}
for(int k = 1;k<=i;k++){
cout<<" ";
}

for(int j = 1;j<=2;j++){
cout<<"*";
}
for(int k = 12;k>=i;k--){
cout<<" ";
}
for(int j = 1;j<=2;j++){
cout<<"*";
}
 cout<<endl;
}

}



int main(){
    nprint();
    return 0;
}