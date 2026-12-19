class Solution {
vector<int> memo;
bool f(string& s, vector<string>& wordDict, int index){
    if(index == s.size()) return true;
    if(memo[index] != -1) return memo[index];
    else{
        for(auto word: wordDict){
            int size = word.size();
            if(s.substr(index, size)== word){
                memo[index] = f(s, wordDict, index + size);
                if(memo[index] == true) return true;
            } 
        }
    }
    return false;
}
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        memo.assign(s.size(), -1);
        return f(s, wordDict, 0);
    }
};
