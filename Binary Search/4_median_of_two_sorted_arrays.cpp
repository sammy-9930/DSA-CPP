/*
Brute force solution
Time complexity : O(m+n)
Space complexity : O(m+n)
*/
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        float res = 0;
        vector<int> nums3;
        int i = 0, j = 0;
        int size = 0;
        while(i < nums1.size() && j < nums2.size()){
            if(nums1[i] < nums2[j]){
                nums3.push_back(nums1[i]);
                i++;
            }
            else{
                nums3.push_back(nums2[j]);
                j++;
            }
            size++;
        }
        while(i < nums1.size()){
            nums3.push_back(nums1[i]);
            i++;
            size++;
        }
        while(j < nums2.size()){
            nums3.push_back(nums2[j]);
            j++;
            size++;
        }

        int m = size/2;
        if(size % 2 == 0){
            // cout << (float)nums3[m-1] << " " << nums3[m+1] << endl;
            res = ((float)nums3[m-1] + nums3[m])/2;
        }
        else{
            res = nums3[m];
        }
        return res;
    }
};

