/*
Brute Force
Time complexity : O(n)
Space complexity : O(1)
*/
class Solution {
public:
    int findMin(vector<int>& nums) {
        int minElement = INT_MAX;
        for(int number : nums){
            if(number < minElement){
                minElement = number;
            }
        }
        return minElement;
    }
};

/*
Binary search
Time complexity : O(logn)
Space complexity : O(1)
*/
class Solution {
public:
    int findMin(vector<int>& nums) {
        int minElement = INT_MAX;
        int l = 0, r = nums.size()-1;
        while(l <= r){
            int m = l + (r-l)/2;
            if(nums[m] < minElement){
                minElement = nums[m];
            }
            if(nums[m] < nums[r]){
                r=m-1;
            }
            else{
                l=m+1;
            }
        }
        return minElement;
    }
};
