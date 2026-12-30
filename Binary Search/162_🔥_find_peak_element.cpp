/*
Time complexity : O(logn)
Space complexity : O(1) 
*/
class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int l = 0, r = nums.size()-1;
        while(l <= r){
            int m = l + (r-l)/2;
            if((m == 0 || nums[m] >= nums[m-1]) && (m == nums.size()-1 || nums[m] >= nums[m+1])){
                return m;
            }
            else if(m > 0 && nums[m-1] > nums[m]){
                r = m-1;
            }
            else{
                l = m+1;
            }
        }
        return 0;
    }
};
