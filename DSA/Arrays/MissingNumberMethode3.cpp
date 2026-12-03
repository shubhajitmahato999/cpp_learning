#include<iostream>
#include<vector>
#include<algorithm>
/* most importent : 
  leetcode  : 268
*/                                                                                  
using namespace std;
int missingNumber(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        for(int i=0; i<n; i++){
            if(i != nums[i]){
                return i;
            }
        }
        return n ;
    }
int main(){
    vector<int> v = {0,10,1,3,4,2,6,7,8,9};
    cout<<missingNumber(v);
}
/*
sorting : TC 0(logn)
looping : TC 0(n)
resultent TC : 0(nlog(n))
*/