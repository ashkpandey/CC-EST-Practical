class Solution {
public:
    bool target_sum(vector<int> &nums, int t){
        int n = nums.size();
        vector<vector<bool>> dp(n+1, vector<bool>(t+1, false));

        for(int i = 0; i <= n; i++){
            dp[i][0] = true;
        }

        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= t; j++){
                if(nums[i-1] <= j){
                    dp[i][j] = dp[i-1][j-nums[i-1]] || dp[i-1][j];
                }
                else{
                    dp[i][j] = dp[i-1][j];
                }
            }
        }
        return dp[n][t];
    }

    bool canPartition(vector<int>& nums) {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if(sum%2!=0){
           return false;
        }


        int target = sum/2;
        bool findTarget = target_sum(nums, target);
        return findTarget;
    }
};