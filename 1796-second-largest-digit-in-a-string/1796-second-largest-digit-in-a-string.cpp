class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                st.insert(s[i] - '0');
            }
        }
        
        vector<int> arr(st.begin(), st.end()); 
        sort(arr.rbegin(), arr.rend());
        
        if (arr.size() < 2) return -1;
        return arr[1];
    }
};
