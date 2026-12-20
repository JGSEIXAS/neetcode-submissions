class Solution {
    vector<vector<int>> memo;   // -1 = não calculei, 1 = é palíndromo, 0 = não é

    // f(i, j) = o pedaço s[i..j] inteiro é palíndromo?
    bool f(int i, int j, const string& s) {
        if (i >= j) return true;                    // 0 ou 1 letra: sempre é
        if (memo[i][j] != -1) return memo[i][j];
        memo[i][j] = (s[i] == s[j] && f(i + 1, j - 1, s));   // pontas iguais E miolo palíndromo
        return memo[i][j];
    }

public:
    string longestPalindrome(string s) {
        int n = s.size();
        memo.assign(n, vector<int>(n, -1));
        int inicio = 0, tamanho = 1;                // uma letra sempre serve
        for (int i = 0; i < n; i++)
            for (int j = i + 1; j < n; j++)
                if (j - i + 1 > tamanho && f(i, j, s)) {
                    inicio = i;
                    tamanho = j - i + 1;
                }
        return s.substr(inicio, tamanho);
    }
};
