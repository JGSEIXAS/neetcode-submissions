class Solution {
    private:
    vector<int> memo;
    int f(int i, vector<int>& nums) {
        if(i >= nums.size() - 1) return 0;
        if(memo[i]!=-1) return memo[i];
        else{
            memo[i] = max(nums[i] + f(i + 2, nums),f(i+1,nums));
        }
        return memo[i];
    }
     int f2(int i, vector<int>& nums) {
        if(i >= nums.size()) return 0;
        if(memo[i]!=-1) return memo[i];
        else{
            memo[i] = max(nums[i] + f2(i + 2, nums),f2(i+1,nums));
        }
        return memo[i];
    }
    public:
        int rob(vector<int>& nums) {
            if(nums.size() == 1) return nums[0];
            memo.assign(nums.size(), -1);
            int a =f(0, nums);
            memo.assign(nums.size(), -1);
            int b = f2(1, nums);
            return max(a,b);
        }
};