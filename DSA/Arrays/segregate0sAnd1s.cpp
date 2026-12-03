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
    vector<int> v = {1,0,1,0,1,0,1,0,1,0,1,0};
    sort(v.begin(),v.end());
    reverse(v.begin(),v.end());
    f(v);

}
/* 
output : 1       1       1       1       1       1       0       0       0       0       0       0
       :1st sort e 0 and 1 ordered karlo then reverse e 1 tpo 0 karlo 
*/