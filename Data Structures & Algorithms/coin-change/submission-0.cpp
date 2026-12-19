class Solution {
    vector<int> memo;   // -1 = não calculei | INT_MAX = impossível | k = k moedas

    int solve(vector<int>& coins, int amount) {
        if (amount == 0) return 0;
        if (amount < 0) return INT_MAX;
        if (memo[amount] != -1) return memo[amount];

        int melhor = INT_MAX;
        for (int c : coins) {
            int sub = solve(coins, amount - c);
            if (sub != INT_MAX)
                melhor = min(melhor, sub + 1);
        }
        return memo[amount] = melhor;
    }

public:
    int coinChange(vector<int>& coins, int amount) {
        memo.assign(amount + 1, -1);
        int r = solve(coins, amount);
        return r == INT_MAX ? -1 : r;
    }
};
