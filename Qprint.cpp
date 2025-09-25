#include<iostream>
using namespace std;

/*
twospace12star
onespace12star
threestar12space3star
threestar12space3star
threestar12space3star
threestar12space3star
threestar12space3star
threestar12space3star
threestar12space3star
threestar12space3star
onespace12star
twospace12star

*/
void oprint(){
    for(int i = 0;i<=12;i++){
    for(int j = 0;j<=2;j++){
if(i==0 && j<2 || i==1 && j<1 || i==10 && j<1 ||i==11 && j<2 ||i==12){
  cout<<" ";
}
      else{
          cout<<"*";
      }
    }
    for(int k = 1;k<=6;k++){
    if(i>=0 && i<2  || i>9 && i<=11){
        cout<<"**";
    }
    else{
        cout<<"  ";
    }
    
    }
       for(int j = 0;j<=2;j++){
if(i==0 && j>0 || i==1 && j>1 || i==11 && j>0 || i==10 && j>1){
  cout<<" ";
}
      else{
          cout<<"*";
      }
    }
   for(int j = 0;j<=11;j++){
if(i== 12 && j>9){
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
    oprint();
    return 0;
}