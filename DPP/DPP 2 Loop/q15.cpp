#include<iostream>
using namespace std;
// PRODUCT OF NUMS DIGITS
int main(){
int n ; cin>>n;
if(n == 0) {
 cout << 0 << endl;
}
else{
    int pr = 1;
while(n>0){
    pr*=(n%10);
    n/=10;
}
cout<<"product : "<<pr;
}
}