#include<iostream>
#include<vector>
#include<algorithm>                                                                                  
using namespace std;
void waveArray(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        for(int i=0; i<n/2; i++){
            if(i%2 != 0){
                swap(nums[i],nums[n-i-1]);
            }
        }
    }
int main(){
    vector<int> v = {0,10,1,3,4,2,6,7,8,9};
    waveArray(v);
    for(int ele : v){
        cout<<ele<<"\t";
    }
}