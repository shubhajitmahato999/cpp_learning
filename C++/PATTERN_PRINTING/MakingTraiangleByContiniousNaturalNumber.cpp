#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int b = 5;
    int a = 1 ;
    for(int i=1; i<=b; i++){
        for(int j=1; j<=i; j++){
            cout<<a<<"\t";
          a++;
        }
        cout<<endl;
    }
    
}
/*
Making triagle by countiniuos natural number 
1
2       3
4       5       6
7       8       9       10
11      12      13      14      15
*/