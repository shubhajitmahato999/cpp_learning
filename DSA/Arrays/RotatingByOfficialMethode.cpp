#include<iostream>
#include<vector>
using namespace std;
void print(vector<int>& arr){
    for(int ele : arr){
        cout<<ele<<"\t";
    }
}
void reverse(vector<int>& arr, int i, int j){
while(j>i){
    swap(arr[i],arr[j]);
    i++; j--;
}
}
int main (){
    vector<int> arr = {10,20,30,40,50,60,70,80,90};
    int r; cout<<"enter k (right rotating by k elments) : "; cin>>r;
    int n = arr.size();
    int k = r%(n);
    reverse(arr,0,n-1);
    reverse(arr,0,k-1);
    reverse(arr,k,n-1);
   print(arr);
}