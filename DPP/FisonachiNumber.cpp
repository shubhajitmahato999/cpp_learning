#include<iostream>
using namespace std;
int main(){
    int n ; cin>>n;
    int a = 0;
    int b = 1;
    if(n==1){cout<<a;}
    else if(n==2){cout<<a<<" "<<b;}
    else{
        cout<<a<<" "<<b<<" ";
        for(int i=1; i<=n-2; i++){
            int t;
            t = a + b;
            a = b;
            b = t;
            cout<<t<<" ";
        }
    }
}