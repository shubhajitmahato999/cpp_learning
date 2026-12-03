#include<iostream>
#include<vector>
#include<algorithm>
/* most importent : 
  leetcode  : 268
*/                                                                                  
using namespace std;
int missingNumber(vector<int>& nums) {
        int sum = 0; int n = nums.size();
        for(int i=0; i<n; i++){
            sum+=nums[i];
        }
        int ans =(n*(n+1))/2 - sum;
        return ans;
    }
int main(){
    vector<int> v = {0,10,1,3,4,2,6,7,8,9};
    cout<<missingNumber(v);
}

// output : 5
/* 
TC : 0(n)
very good TC 
*/