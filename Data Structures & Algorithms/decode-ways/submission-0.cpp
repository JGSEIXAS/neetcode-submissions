class Solution {
    vector<int> memo;   // memo[i] = maneiras de decodificar s[i..]  (-1 = não calculei)

    int f(int i, const string& s) {
        int n = s.size();
        if (i == n) return 1;              // chegou ao fim: essa forma de cortar deu certo
        if (s[i] == '0') return 0;         // zero não começa letra
        if (memo[i] != -1) return memo[i];

        // escolha 1: pego 1 dígito (s[i] é de 1 a 9) e decodifico o resto
        int total = f(i + 1, s);

        // escolha 2: pego 2 dígitos, se formarem de 10 a 26, e decodifico o resto
        if (i + 1 < n) {
            int dois = (s[i] - '0') * 10 + (s[i + 1] - '0');
            if (dois <= 26) total += f(i + 2, s);
        }
        return memo[i] = total;
    }

public:
    int numDecodings(string s) {
        memo.assign(s.size(), -1);
        return f(0, s);
    }
};
