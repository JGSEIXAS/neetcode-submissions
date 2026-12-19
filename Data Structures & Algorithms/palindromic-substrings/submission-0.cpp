class Solution {
    vector<vector<int>> memo;   // -1 = não calculei, 1 = é palíndromo, 0 = não é

    // f(i, j) = o pedaço s[i..j] inteiro é palíndromo?  (igual ao 09)
    bool f(int i, int j, const string& s) {
        if (i >= j) return true;
        if (memo[i][j] != -1) return memo[i][j];
        memo[i][j] = (s[i] == s[j] && f(i + 1, j - 1, s));
        return memo[i][j];
    }

public:
    int countSubstrings(string s) {
        int n = s.size();
        memo.assign(n, vector<int>(n, -1));
        int total = 0;
        for (int i = 0; i < n; i++)
            for (int j = i; j < n; j++)      // j começa em i: pedaços de 1 letra também contam
                if (f(i, j, s)) total++;
        return total;
    }
};