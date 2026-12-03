#include<iostream>
using namespace std;
// PRINTING ALL NATURAL NUMBER NOT DIVISIBLE BY 3 BY USING CONTINUE 
int main(){
int n; cin>>n;
for(int i=1; i<=n; i++){
    if(i%3 == 0){
        continue;
    }
    cout<<i<<"\t";
}
}