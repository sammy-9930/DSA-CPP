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

/*
Optimization by observation 
4 conditions to keep in mind 
 - all positive no's
 - odd negative no's
 - even negative no's
 - zeros 
Time complexity : O(n) 
Space complexity : O(1) 
*/
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int maxProd = INT_MIN;
        int prefix = 1, suffix = 1;
        for(int i = 0; i < n; i++){
            prefix = prefix * nums[i];
            suffix = suffix * nums[n-1-i];
            maxProd = max(maxProd, max(prefix, suffix));
            if(prefix == 0)
                prefix = 1;
            if(suffix == 0)
                suffix = 1;
        }
        return maxProd;
    }
};
