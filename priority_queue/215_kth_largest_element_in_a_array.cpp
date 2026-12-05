/*
Brute-force approach
Time complexity : O(nlogn)
Space complexity : O(1) 
*/
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        return nums[nums.size()-k];

    }
};

/*
Min heap - optimization 
Time complexity - O(nlogk)
Space complexity - O(k)
*/
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> minHeap;

        for(int number : nums){
            minHeap.push(number);
            if(minHeap.size() > k){
                minHeap.pop();
            }
        }
        return minHeap.top();
    }
};
