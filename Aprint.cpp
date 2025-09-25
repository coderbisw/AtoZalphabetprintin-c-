

#include<iostream>
using namespace std;

void Aprint(){
for(int i = 0;i<=11;i++){
for(int j = 11;j>=i;j--){
cout<<" ";
}
for(int k = 0;k<=2;k++){
cout<<"*";

}

// for(int l = 1;l<=i;l++){
// if(i>4&&i<7){
//     cout<<"**";
// }
// else{
//     cout<<"  ";
// }
// }
for(int l = 1;l<=i;l++){
if(i>4&&i<7){
    cout<<"**";
}
else{
    cout<<"  ";
}
}
for(int k = 0;k<=2;k++){
cout<<"*";

}

    cout<<endl;

}

}

int main(){
// cout<<endl;
Aprint();



}


