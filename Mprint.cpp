#include<iostream>
using namespace std;


/*
***1spacethreestar22spacesthreestar1spacethreestar
***2spacesthreestar20spacesthreestar2spacesthreestar
***3spacesthreestar18spacesthreesta3spacesthreestar
***4spacesthreestar16spacesthreestar4spacesthreestar
***5spacesthreestar14spacesthreestar5spacesthreestar
***6spacesthreestar12spacesthreestar6spacesthreestar
***7spacesthreestar10spacesthreestar7spacesthreestar
***8spacesthreestar8spacesthreestar8spacesthreestar
***9spacesthreestar6spacesthreestar9spacesthreestar
***10spacesthreestar4spacesthreestar10spacesthreestar
***11spacesthreestar2spacesthreestar11spacesthreestar
***12spacesthreestar0spacesthreestar12spacesthreestar






*/
void mprint(){
for(int i = 1;i<=12;i++){
for(int j = 1;j<=3;j++){
    cout<<"*";
}
for(int k = 1;k<=i;k++){

    cout<<" ";
}
for(int j= 1;j<=3;j++){

    cout<<"*";
}
for(int m = 11;m>=i;m--){

    cout<<"  ";
}
for(int j = 1;j<=3;j++){

    cout<<"*";
}
for(int k = 1;k<=i;k++){

    cout<<" ";
}
for(int j= 1;j<=3;j++){

    cout<<"*";
}
cout<<endl;

}
   

}


int main(){
    mprint();
    return 0;
}