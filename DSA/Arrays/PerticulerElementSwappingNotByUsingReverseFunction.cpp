#include<iostream>
#include<vector>
using namespace std;
void print(vector<int>& arr){
    for(int ele : arr){
        cout<<ele<<"\t";
    }
}
int main (){
    vector<int> arr = {10,20,30,40,50,60,70,80,90};
    int n = 1; int m = 4;
   while(m>n){
   int t = arr[n];
   arr[n] = arr[m];
   arr[m] = t ;
   n++; m--;
   }
   print(arr);
}
/*               *       *       *       *        
input  : 10      20      30      40      50      60      70      80      90
output : 10      50      40      30      20      60      70      80      90
*/