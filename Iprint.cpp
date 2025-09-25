#include<iostream>
using namespace std;



void iprint(){
for(int i = 0;i<=11;i++){
for(int j = 0;j<=6;j++){
if(i>=0 && i<2 || i>=2 && i<=9 && j==3 || i>=10 && i<12){
    cout<<"***";
}
else{
    cout<<"   ";
}

}
cout<<endl;


}
}
int main(){
    iprint();
    return 0;
}