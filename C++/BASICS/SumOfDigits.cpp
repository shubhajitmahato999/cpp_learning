#include<iostream>
using namespace std;
int main(){
    long long  n;
    int r,sum=0; 
    cout<<"n : "; 
    cin>>n;
    while(n!=0){
        r=n%10;
        sum+=r;
        n/=10;
    }
 cout<<sum;
  
}