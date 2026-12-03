#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void f(vector<int>& v){
    for(int ele : v){
        cout<<ele<<"\t";
    }
}
int main(){
    vector<int> v = {1,0,1,0,1,0,1,0,1,1,1,0,1,1};
    int zeroes = 0;
    for(int i=0; i<v.size(); i++){
        if(v[i]==0) zeroes++;
    }
    for(int i=0; i<zeroes; i++){
        v[i] = 0;
    }
    for(int i=zeroes; i<v.size()-1; i++){
        v[i] = 1;
    }
    f(v);

}
/*
output :0       0       0       0       0       1       1       1       1       1       1       1       1       1
*/