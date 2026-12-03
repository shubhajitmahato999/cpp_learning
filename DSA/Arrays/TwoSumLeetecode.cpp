#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> twoSum(vector<int>& nums, int target){
    vector<int> result;
   for(int i=0; i<nums.size()-1; i++){
    for(int j=0; j<nums.size()-i; j++){
        if(nums[i]+nums[j] == target){
            result[0]=i;
            result[1]=j;
        }
    }
    return result;
   }
}
int main (){
    vector<int> v = {2,7,11,19};
    int k = 26;
    twoSum(v,k);
}