#include<iostream>
using namespace std;
int main(){
    int arr1[] = {0,2,2,3,4,4,8};
    int arr2[] = {1,2,3,3,4,4,5,6,6,7,7,7};
    int m = sizeof(arr1)/4 ;
    int n = sizeof(arr2)/4 ;  
    int i=0, j=0, k=0; 
    int result[m+n];
    while(i<m && j<n){
        if(arr1[i] <= arr2[j]){
            result[k++] = arr1[i++];
        }
        else{
            result[k++] = arr2[j++];
        }
    }
        while(i<m){
            result[k++] = arr1[i++];
        }
        while(j<n){
            result[k++] = arr2[j++];
        }
    for(int ele : result){
        cout<<ele<<"\t";
    }
}