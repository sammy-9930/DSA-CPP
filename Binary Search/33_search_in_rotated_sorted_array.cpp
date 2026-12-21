/*
Brute force 
*/
class Solution {
public:
    int search(vector<int>& nums, int target) {
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == target)
                return i;
        }
        return -1;
    }
};

/*
Binary search
*/
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size()-1;
        while(l <= r){
            int mid = l + (r-l)/2;
            if(nums[mid] == target){
                return mid;
            }
            
            if(nums[l] <= nums[mid]){ // left side is sorted 
                if(nums[l] <= target && target < nums[mid]){
                    r=mid-1;  // reduce search space to left side 
                }
                else{
                    l=mid+1;  // reduce search space to right side 
                }   
            }
            else{
                if(target > nums[mid] && target <= nums[r]){ // right side is sorted 
                    l=mid+1; // reduce search space to right 
                }
                else{
                    r=mid-1; // reduce search space to left 
                }
            }    
        }
        return -1;
    }
};
   
