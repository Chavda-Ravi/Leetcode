class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> arr;
        int n = bulbs.size();
        
        for (int i = 0; i < n; i++) {
        
            if (arr[bulbs[i]] == 0)
                arr[bulbs[i]] = 1;
            else
                arr[bulbs[i]] = 0;
        }
        
        vector<int> res;
        for (auto& [b, o] : arr) {
            if (o == 1) res.push_back(b);
        } 
        
        sort(res.begin(), res.end());
        return res;
    }
};
