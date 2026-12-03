#include<iostream>
using namespace std;
// DISIVER FINDING
int main(){
    int n; cin>>n;
    int count = 0;
    for(int i=1; i<=n; i++){
        if(n%i == 0){
            cout<<i<<"\t";
            count++;
        }
    }
    cout<<endl<<"Total : "<<count;
}