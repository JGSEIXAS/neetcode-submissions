class Solution {
public:
int maxProduct(vector<int>& nums) {
    int maior = nums[0];      // maior produto de subarray que termina na posição atual
    int menor = nums[0];      // menor produto de subarray que termina na posição atual
    int resposta = nums[0];

    for (int i = 1; i < (int)nums.size(); i++) {
        int x = nums[i];
        int maiorAntigo = maior;
        maior = max({x,   maiorAntigo * x,   menor * x});
        menor = min({x,   maiorAntigo * x,   menor * x});
        resposta = max(resposta, maior);
    }
    return resposta;
}
};
