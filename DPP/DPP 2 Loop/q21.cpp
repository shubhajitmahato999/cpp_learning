#include<iostream>
using namespace std;
// ORDERED PAIRS PRINTING THROUGH GIVING INT FROM 1
int main(){
    int a; cin>>a;
   for(int i=1; i<=a; i++){
     for(int j=1; j<=a; j++){
        cout<<"("<<i<<","<<j<<")"<<endl;
     }
   }

}