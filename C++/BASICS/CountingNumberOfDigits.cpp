#include<iostream>
using namespace std;
int main(){
    long long n; cout<<"n : "; cin>>n;
    int x=0;
    long long  m = n;
    while(m!=0){
        m/=10;
        x++;
    }
    cout<<"Digits of Your number : "<<x;

    
}