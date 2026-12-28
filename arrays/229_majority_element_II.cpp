/*
Brute force solution
Time complexity : O(n^2)
Space complexity : O(1) since set can contain atmost 2 elements 
*/
class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_set<int> resSet;
        for(int i = 0; i < nums.size(); i++){
            int count = 0;
            for(int j = 0; j < nums.size(); j++){
                if(nums[j] == nums[i]){
                    count++;
                }
            }
            if(count > nums.size()/3){
                resSet.insert(nums[i]);
            }
        }
        vector<int> res(resSet.begin(), resSet.end());
        return res;
    }
};


/*
Optimization 
Time complexity : O(n)
Space complexity : O(n)
*/
class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size()/3;
        vector<int> res;
        unordered_map<int, int> freq;
        for(int number : nums){
            freq[number]++;
        }

        for(auto itr = freq.begin(); itr != freq.end(); itr++){
            if(itr->second > n){
                res.push_back(itr->first);
            }
        }
        return res;
    }
};
