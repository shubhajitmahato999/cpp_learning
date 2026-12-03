#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void twoSum(vector<int>& nums, int target){
    vector<int> result(2);
   for(int i=0; i<nums.size(); i++){
      for(int j=i+1; j<nums.size(); j++){
           if(nums[i]+nums[j] == target){
              result[0]=i;
              result[1]=j;
            }
        }
    }
    cout<<result[0]<<"  "<<result[1];
}
int main (){
    vector<int> v = {2,7,11,19};
    int k = 26;
    twoSum(v,k);
}
/*  output : [1,3]
*/