#include<iostream>
#include<vector>
#include<algorithm>
/* most importent : 
  leetcode  : 268
*/                                                                                  
using namespace std;
int missingNumber(vector<int>& nums) {
        int n = nums.size();
        vector<bool> flag(n+1,false);  // reason to taken (n+1) : including missing number 
        for(int i=0; i<n; i++){
            flag[nums[i]] = true; // ekhane je je nums er elements pabo seigulo 
                                 //  flag er index hisabe use hache then oigulo te true in karano hache 
        }
        for(int i=0; i<n+1; i++){
            if(flag[i] == false){
                return i; 
            }
        }
    }
int main(){
    vector<int> v = {0,10,1,3,4,5,6,7,8,9};
    cout<<missingNumber(v);
}