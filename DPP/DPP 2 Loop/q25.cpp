#include<iostream>
using namespace std;
// PRINTING NUMS OF NATURAL WHENEVER ITS COME TO SUM OF DIGITS : K
int sumOfDigits(int n){
    int sum = 0;
    while(n>0){
        sum= sum + (n%10);
        n = n/10;
    }
    return sum;
}
int main(){
int n; cin>>n;
int K; cout<<"Enter K(sum of digits) : "; cin>>K;
for(int i=1; i<=n; i++){
    cout<<i<<"\t";
    if(sumOfDigits(i) == K){
        break;
    }
}
}