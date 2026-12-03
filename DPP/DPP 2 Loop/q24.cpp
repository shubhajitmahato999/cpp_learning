#include<iostream>
using namespace std;
// STRICTLY NUMBERS BETWEEN TWO GIVEN NUMBERS
bool f(int a){
  bool flag = false ;
  for(int i=2; i<=a/2; i++){
    if(a%i == 0){
     flag = true ;
     break; 
    }
  }
  return flag;
}
int main(){
    int n,m;
    cin>>n; cin>>m;
    if(n>m){
        swap(n,m);
    }
    for(int i=n+1; i<m; i++){
        if(f(i) == false){
            cout<<i<<"\t";
        }
    }
}