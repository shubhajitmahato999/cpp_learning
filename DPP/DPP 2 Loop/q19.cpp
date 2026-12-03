#include<iostream>
using namespace std;
//FIBONACCI NUMBER PRINTING
int main(){
    int n; cin>>n;
    int a=0; int b=1;
    if(n==1){
      cout<<a;  
    }
    else if(n==2){
        cout<<b;
    }
    else{
        for(int i=3; i<=n; i++){
            int t = b;
            b = a + b;
            a = t;
        }
        cout<<b<<"\t";
    }
}