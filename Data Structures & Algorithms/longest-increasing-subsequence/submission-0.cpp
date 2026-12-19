class Solution {
private: 
vector<vector<int>> memo;
int lis(vector<int>& nums, int indice, int prev){
    if(indice >= nums.size()) return 0;
    if(memo[indice][prev+1] != -1) return memo[indice][prev+1];
    else{
        if(prev == -1 ||nums[indice] > nums[prev]){
            memo[indice][prev+1] = max(lis(nums, indice+1,indice) + 1, lis(nums, indice+1, prev));
        }
        else{
            memo[indice][prev+1] =  lis(nums, indice+1, prev);
        }
    }
    return memo[indice][prev+1];
}

public:
    int lengthOfLIS(vector<int>& nums) {
    memo.assign(nums.size(), vector<int>(nums.size() + 1, -1));        
    int x = lis(nums, 0, -1);
        return x;
    }
};
