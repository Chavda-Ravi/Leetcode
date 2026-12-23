class Solution {
public:
    int concatenatedBinary(int n) {
        int mod = 1e9 + 7;
        long long res = 0;

        for (int i = 1; i <= n; i++) {
            string b = bitset<32>(i).to_string();
            b = b.substr(b.find('1'));

            int val = stoi(b, nullptr, 2);
            res = ((res << b.size()) + val) % mod;
        }

        return res;
    }
};
