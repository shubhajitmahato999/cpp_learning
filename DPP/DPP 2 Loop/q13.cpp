#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>

using namespace std;
/*
Q13. Take a positive integer N as input and compute the sum of all natural numbers from 1
up to N using a loop.
Sample 1 — Input: 5 ⇒ Output: 15
Sample 2 — Input: 10 ⇒ Output: 55
*/
int main(){
    int n; cin>>n;
    cout<<"sum of nth natural number : "<<(n*(n+1))/2;
}