#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void merging(vector<int>& v1, vector<int>& v2, int n, int m){
    vector<int> ans;
    for(int i=0; i<n; i++){
     ans.push_back(v1[i]);
    }
    for(int j=0; j<m; j++){
     ans.push_back(v2[j]);
    }
    sort(ans.begin(),ans.end());
    for(int ele : ans){
        cout<<ele<<"\t";
    }
}
int main(){
    vector<int> arr1 = {1,2,3,7,10}; int n = arr1.size();
    vector<int> arr2 = {2,5,6,7,7,8,9}; int m = arr2.size();
    merging(arr1, arr2, n, m);
}