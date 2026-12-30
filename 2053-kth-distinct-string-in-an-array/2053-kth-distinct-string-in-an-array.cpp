class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> f;
        for (const string& s : arr) {
            f[s]++;
        }
        int i = 0;
        for (const string& s : arr) {
            if (f[s] == 1) {
                i++;
                if (i == k) return s;
            }
        }
        
        return "";
    }
};
