#include<iostream>
using namespace std;
//CHEAKING PELINDROME OR NOT 

int reverse(int n){
    int ans = 0;
    while(n>0){
        ans = ans*10 + n%10;
        n/=10;
    }
    return ans;
}
int main(){
    int n; cin>>n;
    n == reverse(n) ? cout<<"Pelindrome" : cout<<"Not Pelindrome";
}