/*
Brute force approach: sorting 
time complexity: O(n) constructor + O(nlogn) add function
space complexity : O(n)
*/
class KthLargest {
public:
    int k;
    vector<int> arr;
    KthLargest(int k, vector<int>& nums) {
        this->k = k;
        this->arr = nums;
    }
    
    int add(int val) {
        arr.push_back(val);
        sort(arr.begin(), arr.end());
        return arr[arr.size() - k];
    }
};

/*
Priority Queue - optimization
Time complexity - O(nlogk) constructor + O(nlogk) add function
Space complexity - O(k)
*/
class KthLargest {
private: 
    int k;
    priority_queue<int, vector<int>, greater<int>> minHeap;
public:
    KthLargest(int k, vector<int>& nums) {
        this->k = k;
        for(int number : nums){
            minHeap.push(number);
            if (minHeap.size() > k){
                minHeap.pop();
            }
        }
    }
    
    int add(int val) {
        minHeap.push(val);
        if (minHeap.size() > k){
            minHeap.pop();
        }
        return minHeap.top();
    }
};
