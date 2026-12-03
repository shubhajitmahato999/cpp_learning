#include<iostream>
using namespace std;
//EVEN PRINTING EXJUST BETWEEN TWO NUMBER 
int main(){
 int n; cin>>n;
 int m; cin>>m;
 if(n>m){
    swap(m,n);
 }
 for(int i=n+1; i<m; i++){
    if(i%2 == 0){
        cout<<i<<"\t";
    }
 }
}