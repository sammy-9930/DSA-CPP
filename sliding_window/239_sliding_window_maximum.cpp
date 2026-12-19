/*
Brute force 
Time complexity : O(n . k) 
Space complexity : O(n)
*/
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> res;
        for(int i = 0; i <= n-k; i++){
            int max = nums[i];
            for(int j = i; j < i+k; j++){
                if(nums[j] > max){
                    max = nums[j];
                }
            }
            res.push_back(max);
        }
        return res;
    }
};




