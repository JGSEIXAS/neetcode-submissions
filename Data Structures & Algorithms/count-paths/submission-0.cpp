class Solution {
private:
vector<vector<int>> memo;
int caminhos( int m, int n, int i, int j){
    if(i < 0 or i>= m) return 0;
    if(j < 0 or j >= n) return 0;
    if(i == m -1  and j == n -1 ) return 1;
    if(memo[i][j]!= -1) return memo[i][j];
    else{
        memo[i][j] = caminhos(m,n,i+1,j) + caminhos(m,n,i,j+1);
    }
    return memo[i][j];
}
public:
    int uniquePaths(int m, int n) {
        memo.assign(m, vector<int> (n, -1));
        return caminhos(m, n, 0, 0);
        
    }
};
