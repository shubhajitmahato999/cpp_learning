#include<iostream>
using namespace std;
// permutation and combination
int f(int x){
   int f=1;
    for(int i=1; i<=x; i++){
        f*=i;
    }
    return f;
}

int c(int n, int r){
    int comb = f(n)/(f(r)*f(n-r));
    return comb;
}
int main(){
    int n; cout<<"n : "; cin>>n;
    int r; cout<<"r : "; cin>>r;
    cout<<c(n,r);
}
/*
|---------------|
|n : 5 & r : 2  | input
|---------------|
|10 output      |
|_______________|
*/