/*
Brute force solution
Time complexity : O(n^2)
Space complexity : O(1)
*/
class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxPile = 0;
        int k = INT_MAX;
        for(int pile : piles){
            if(pile > maxPile)
                maxPile = pile;
        }
        
        int speed = 1;
        while(speed <= maxPile){
            long curHours = 0;
            for(int pile : piles){
                curHours += ceil(double(pile) / speed);
            }
            if(curHours <= h){
                k = min(speed, k);
            }
            speed++;
        }
        return k;
    }
};

/*
Binary search
Time complexity : O(n . logM)
Space complexity : O(1)
*/
class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxPile = INT_MIN;
        int bestSpeed = INT_MAX;
        for(int pile : piles){
            if(pile > maxPile){
                maxPile = pile;
            }
        }
        int l = 1;
        int r = maxPile;
        while(l <= r){
            int m = l + (r-l)/2;
            long curHours = 0;
            for(int pile : piles){
                curHours += ceil(double(pile)/m);
            }
            if(curHours <= h){
                bestSpeed = min(bestSpeed, m);
                r = m-1;
            }
            else{
                l = m+1;
            }
        }
        return bestSpeed;
    }
};
        
