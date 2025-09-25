#include<iostream>
using namespace std;



struct emp{

int x;
float y;
char c;

};

int main(){
struct emp obj;
obj.x = 100;
obj.y = 50.10f;
obj.c = 'B';

cout<<obj.x<<endl;
cout<<obj.y<<endl;
cout<<obj.c<<endl;
return 0;
}
