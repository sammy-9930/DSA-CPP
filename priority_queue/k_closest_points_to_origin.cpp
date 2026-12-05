/*
Brute force solution
Time complexity - O(nlogn)
Space complexity - O(n) 
*/
class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
		      vector<vector<int>> res;
        vector<pair<int, vector<int>>> seen;
        for(auto point : points){
            int x = point[0];
         			int y = point[1];
         			int d = (x*x) + (y*y);
         			seen.push_back({d, {x,y}});
        }
      		sort(seen.begin(), seen.end());

        for(int i = 0; i < k; i++){
            res.push_back(seen[i].second);
        }
        return res;
    }
};

/*
Optimized solution - MaxHeap
Time complexity - O(nlogk)
Space complexity - O(k) 
*/
class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
		vector<vector<int>> res;
        priority_queue<pair<int, vector<int>>> maxHeap;
        for(auto point : points){
            int x = point[0];
			int y = point[1];
			int d = (x*x) + (y*y);
			maxHeap.push({d, {x,y}});
			if(maxHeap.size() > k){
				maxHeap.pop();
			}
        }

        for(int i = 0; i < k; i++){
			res.push_back(maxHeap.top().second);
            maxHeap.pop();
        }
        return res;
    }
};
