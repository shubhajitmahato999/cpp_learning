#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int m = 5;
    int x = 0;
    while(x != (m+1)){
        for(int i=1; i<=x; i++){
            cout<<i;
        }
     x++;
     cout<<endl;
    }

    // using by for and for then
    //for(int i=1; i<=n; i++){ for(int j=1; j<=1; j++){ cout<<j;} cout<<endl;}
}
/*
1
12
123
1234
12345
*/