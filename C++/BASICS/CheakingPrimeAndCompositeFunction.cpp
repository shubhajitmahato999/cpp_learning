#include<iostream>
using namespace std;
// cheaking composite number or not
int main(){
 int n; cout<<"n(n should be whole number): "; cin>>n;
 int factors = 0;
 if(n == 0 || n == 1) {
    cout<<"Neither Prime Nore Composite Number";
 }
else { for(int i=1; i<=n; i++){
       if(n%i == 0){
        factors ++;
        }
    } 
if(factors == 2) cout<<"Prime Number";
else cout<<"Composite function";
}

}