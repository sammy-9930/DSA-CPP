/*
Brute force solution
Time complexity : O(n^2)
Space complexity : O(1)
*/
class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int res = 0;
        for(int i = 0; i < n; i++){
            int leftMax = 0;
            int rightMax = 0;
            for(int j = 0; j < i; j++){
                leftMax = max(leftMax, height[j]);
            }
            for(int j = i+1; j < n; j++){
                rightMax = max(rightMax, height[j]);
            }

            int curTotal = min(leftMax, rightMax) - height[i];
            if(curTotal > 0)
                res += curTotal;
        }
        return res;
    }
};

/*
Optimized
Time complexity - O(n)
Space complexity - O(n)
*/
class Solution {
public:
    int trap(vector<int>& height) {
        int total = 0;
        int n = height.size();
        vector<int> leftMax(n);
        vector<int> rightMax(n);
        vector<int> level(n);

        leftMax[0] = height[0];
        for(int i = 1; i < n; i++){
            leftMax[i] = max(leftMax[i-1], height[i]);
        }

        rightMax[n-1] = height[n-1];
        for(int i = n-2; i >= 0; i--){
            rightMax[i] = max(rightMax[i+1], height[i]);
        }

        for(int i = 0; i < n; i++){
            level[i] = min(leftMax[i], rightMax[i]);
        }

        for(int i = 0; i < n; i++){
            int curTotal = level[i] - height[i];
            if(curTotal > 0){
                total += curTotal;
            }
        }
        return total;
    }
};

/*
Two pointer optimization without extra space 
Time complexity - O(n)
Space complexity - O(1)
*/
class Solution {
public:
    int trap(vector<int>& height) {
        int totalVolume = 0;
        int left = 0;
        int right = height.size()-1;
        int leftMax = height[left];
        int rightMax = height[right];
        while(left < right){
            if(leftMax <= rightMax){
                left++;
                leftMax = max(leftMax, height[left]);
                totalVolume += leftMax - height[left];
            }
            else{
                right--;
                rightMax = max(rightMax, height[right]);
                totalVolume += rightMax - height[right];
            }
        }
        return totalVolume;
    }
};
