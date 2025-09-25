#include<iostream>
using namespace std;


void Yprint(){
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
for(int i = 1;i<=4;i++){
for(int m = 1;m<=8;m++){
if(i>=1 && i<=4 && m>4){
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
    Yprint();
    return 0;
}