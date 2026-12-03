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
    int n = v.size();
    int i = 0 ; int j = n-1;
    while((j-i)>1){
        if(v[i]==0){
            i++;
        }
        if(v[j]==1){
            j--;
        }
        if(v[i]==1 && v[j]==0){
            swap(v[i],v[j]);
            j--; i++;
        }
    }

    f(v);

}