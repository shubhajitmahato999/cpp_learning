#include<iostream>
#include<vector>
#include<algorithm>
/* most importent : 
  leetcode  : 268
*/                                                                                  
using namespace std;
int missingNumber(vector<int>& nums) {
        int n = nums.size();
        for(int i=0; i<n; i++){
            bool flag = false ;
            // represents : false means element is missing
            for(int ele : nums){
                if(ele == i){
                    flag = true ;
                    break ;
                }
            }
            if(flag == false){
                return i;
            } 
        }
    }
int main(){
    vector<int> v = {0,10,1,3,4,2,6,7,8,9};
    cout<<missingNumber(v);
}
/*
TC : n*n
that's very bad
*/