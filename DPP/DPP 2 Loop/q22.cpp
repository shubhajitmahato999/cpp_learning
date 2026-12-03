#include<iostream>
using namespace std;
//DIGITS CONTAINING 2 OR 7
bool f(int n){
    bool flag = false ;
    while(n>0){
        int digits = n%10;
        if(digits == 2 || digits == 7){
            flag = true ; 
        }
        n/=10;
    }
    return flag;


}
int main(){
    int n; cin>>n;
    for(int i=1; i<=n; i++){
      if(f(i)){
        cout<<i<<"\t";
      }
      else continue;
    }
}