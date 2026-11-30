#include<iostream>
#include<vector>

using namespace std;
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> res(n+m,0);
        //i -> nums1
           //j -> nums2
              //k -> res
        int i=0 ,j=0 ,k=0;
        while(i<m && j<n)
        {
            if(nums1[i]<nums2[j])
            res[k++]=nums1[i++];
            else
            res[k++]=nums2[j++];
        }
         //i bachgya
        while(i<m) res[k++]=nums1[i++];
        //j bachgya
        while(j<n) res[k++]=nums2[j++];
     
        //copy the array
        for(int i=0;i<n+m;i++) nums1[i] =res[i];
    }
};




// 2nd more optimised approach-

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        // k --> nums1
        int i = m-1, j = n-1, k = n+m-1;
        while(i>=0 && j>=0){
            if(nums1[i] > nums2[j])
                nums1[k--] = nums1[i--];
            else
                nums1[k--] = nums2[j--];
        }
        // j bachgya
        while(j>=0) nums1[k--] = nums2[j--];
    }
};
