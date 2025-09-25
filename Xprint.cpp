#include<iostream>
using namespace std;


/*
twospaces***8spaces***threespaces
fourspaces***6spaces***threespaces
sixspaces***8spaces***threespaces
eightspaces***4spaces***fourpaces







*/




void Xprint(){
int count1 = 1;//2,3,4
int count2 = 10;//9,8,7
for(int i = 0;i<=11;i++){
for(int j = 0;j<=11;j++){
if(j==count1 || j==count2){
cout<<"***";
}
else{
cout<<"  ";//two spaces

}
}
if(i<=4){//0,1,2
count1++;//2,3,4
count2--;//9,8,7
}
else if(i<=11){
count1--;
count2++;
}
cout<<endl;
}

}

int main(){
    Xprint();
    return 0;
}