#include<iostream>
#include<vector>

using namespace std;
class Solution {
public:
    void rotate(vector<int>& nums, int k) 
    {

    
    int n=nums.size();
 
    
        for(int j=0;j<k;j++)
        {
           int  temp=nums[n-1];

            for(int i=n-2;i>=0;i--)
            nums[i+1]=nums[i];
            nums[0]=temp;
        }
    }
};



// more optimised-
class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> v(n, 0);
        k = k % n;
        int i = n - k, j = 0;
        while (i < n) v[j++] = nums[i++];
        i = 0;
        while (j < n) v[j++] = nums[i++];
        for (int i = 0; i < n; i++) nums[i] = v[i];
    }
};