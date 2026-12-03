#include<iostream>
using namespace std;
int main(){
    int x =3, y = 23, z = 45;
    y = x = 10; // updation of that y and x thats assaient the value 10
    z = x < 10; // 1st  z = x haor par then < use hache tai ete ans elo 0 thats means false because x is mow 10
    cout<<x<<endl<<y<<endl<<z;

}
/*
------------------
output : 
__________________
10
10
0    : reason , condition cheaking 
__________________
*/