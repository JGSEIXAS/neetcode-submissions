class Solution {
private:
vector<vector<int>> memo;
int f(string& text1, string& text2, int i, int j){
    if(i >= text1.size()) return 0;
    if(j>= text2.size()) return 0;
    if(memo[i][j]!= -1) return memo[i][j];
    else{
        if(text1[i] == text2[j]) memo[i][j]= f(text1, text2, i+1,j+1) + 1;
        else{
            memo[i][j] = max(f(text1, text2, i+1, j), f(text1,text2,i,j+1));
        }
    }
    return memo[i][j];
}
public:
    int longestCommonSubsequence(string text1, string text2) {
        memo.assign(text1.size(), vector<int>(text2.size(), -1));
        return f(text1, text2, 0, 0);
    }
};
