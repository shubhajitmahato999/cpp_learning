#include<iostream>
using namespace std;
// A PERFECT NUMBER : NUMBER EQUAL TO SUMMATION OF DIVISORS 

int f(int n){ 
        int sum = 0;
    for(int i=1; i<=n/2; i++){
        if(n%i == 0){
          sum+=i;  
        }
    }
    return sum;
}
int main(){
    int n; cin>>n;
    int sum = 0;
    for(int i=1; i<=n; i++){
        if(i == f(i)){
          cout<<i<<"\t"; 
        }
    }

}