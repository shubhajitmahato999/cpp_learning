#include<iostream>
#include<vector>
using namespace std;
void print(vector<int>& arr){
    for(int ele : arr){
        cout<<ele<<"\t";
    }
}
void rotate(vector<int>& arr){
    int n = arr.size();
    int t = arr[n-1];
    for(int i=n-2; i>=0; i--){
        int a = arr[i];
        arr[i+1] = a; 
    }
    arr[0] = t ;
}
int main (){
    vector<int> arr = {10,20,30,40,50,60,70,80,90};
    int k; cout<<"enter k (right rotating by k elments) : "; cin>>k;
    for(int i=1; i<=k; i++){
        rotate(arr);
    }
   print(arr);
}
 