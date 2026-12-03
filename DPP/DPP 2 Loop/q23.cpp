#include<iostream>
using namespace std;
//SUM OF THE DIGITS : 17
int f(int n){
    int sum = 0;
    while(n>0){
        sum+=(n%10);
        n/=10;
    }
    return sum;
}
int main(){
int n; cin>>n; 
for(int i= 1; i<=n; i++){
 if(f(i)==17){
    cout<<i<<"\t";
 }
 else continue;
}

}