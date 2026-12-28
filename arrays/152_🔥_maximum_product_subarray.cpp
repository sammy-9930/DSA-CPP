/*
Brute force solution
Time complexity : O(n^2)
Space complexity: O(1)
*/
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxProd = INT_MIN;
        for(int i=0; i<nums.size();i++){
            int curProd = 1;
            for(int j=i;j<nums.size();j++){
                curProd *= nums[j];
                maxProd = max(maxProd, curProd);
            }
        }
        return maxProd;
    }
};

