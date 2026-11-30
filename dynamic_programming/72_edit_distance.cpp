/*
Brute force -TLE
Time complexity - O(3^(m+n))
Space complexity - O(m+n)
*/
class Solution {
public:
    int helper(string& text1, string& text2, int idx1, int idx2){
        if(idx1 >= text1.size()){
            return text2.size() - idx2;
        }

        if(idx2 >= text2.size()){
            return text1.size() - idx1;
        }

        if(text1[idx1] == text2[idx2]){
            return helper(text1, text2, idx1+1, idx2+1);
        }

        return 1 + min({helper(text1, text2, idx1+1, idx2+1), 
                   helper(text1, text2, idx1, idx2+1), 
                   helper(text1, text2, idx1+1, idx2)
            });
    }

/*
Memoisation
Time complexity : O(mn)
Space complexity : O(n+m) + O(nm) (recursive stack space + 2d array)
*/
class Solution {
public:
    int helper(string& text1, string& text2, int idx1, int idx2, vector<vector<int>>& dp){
        if(idx1 >= text1.size()){
            return text2.size() - idx2;
        }

        if(idx2 >= text2.size()){
            return text1.size() - idx1;
        }

        if(dp[idx1][idx2] != -1)
            return dp[idx1][idx2];

        if(text1[idx1] == text2[idx2]){
            return dp[idx1][idx2] = helper(text1, text2, idx1+1, idx2+1, dp);
        }

        return dp[idx1][idx2] = 1 + min({helper(text1, text2, idx1+1, idx2+1, dp), 
                   helper(text1, text2, idx1, idx2+1, dp), 
                   helper(text1, text2, idx1+1, idx2, dp)
            });
    }

    int minDistance(string word1, string word2) {
        vector<vector<int>> dp(word1.size(), vector<int>(word2.size(), -1));
        return helper(word1, word2, 0, 0, dp);
    }
};

    int minDistance(string word1, string word2) {
        return helper(word1, word2, 0, 0);
    }
};
