class Solution {
private:
    vector<int> memo;
    int f(int i, vector<int>& nums) {
        if(i >= nums.size()) return 0;
        if(memo[i]!=-1) return memo[i];
        else{
            memo[i] = max(nums[i] + f(i + 2, nums),f(i+1,nums));
        }
        return memo[i];
    }
public:
    int rob(vector<int>& nums) {
        memo.assign(nums.size(), -1);
        return f(0, nums);
    }
};