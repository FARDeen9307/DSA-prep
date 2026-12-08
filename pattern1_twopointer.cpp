#include<iostream>
#include<iomanip>
#include<cmath>
#include<vector>
#include<string>
#include<stack>
#include<queue> 

using namespace std;

//two sum
// class Solution {
// public:
//     vector<int> twoSum(vector<int>& numbers, int target) {
     
//      int start=0,end=(numbers.size()-1);
//      while(start<end){
//         if((numbers[start]+numbers[end])==target){
//             return{++start,++end};
//         }
//         else if((numbers[start]+numbers[end])<target){
//             start++;
//         }
//         else{
//             end--;
//         }
//      }
//      return{-1,-1};
//     }
// };


class Solution {
public:
    int trap(vector<int>& height) {
        int ans=0;
        int n = height.size();
        vector<int>lmax(n,0);
         vector<int>rmax(n,0);

         lmax[0]=height[0];
         rmax[n-1]=height[n-1];
         for(int i=1;i<n;i++){
            lmax[i]= max(lmax[i-1],height[i]);
         }

         for(int i=n-2;i>=0;i--){
            rmax[i]= max(rmax[i+1],height[i]);
         }
         for(int i=0;i<n;i++){
            ans= ans+(min(lmax[i],rmax[i])-height[i]);
         }
         return ans;
        
    }
};