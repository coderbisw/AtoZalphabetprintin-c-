#include<iostream>
using namespace std;


void Wprint(){
for(int i = 1;i<=10;i++){
for(int j = 1;j<=i;j++){
cout<<" ";


}
for(int k = 1;k<=2;k++){
cout<<"*";

}
for(int j = 9;j>=i;j--){
cout<<"  ";

}
for(int k = 1;k<=2;k++){
cout<<"*";

}//2nd part start
for(int j = 2;j<=i;j++){
cout<<"  ";
}
for(int k = 1;k<=2;k++){
cout<<"*";

}
for(int j = 9;j>=i;j--){
cout<<"  ";

}
for(int k = 1;k<=2;k++){
cout<<"*";

}
cout<<endl; 
}

}

int main(){
    Wprint();
    return 0;
}