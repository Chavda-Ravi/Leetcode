class Solution {
public:
    int reverseDigits(int x) {
        int rev = 0;
        while (x > 0) {
            rev = rev * 10 + (x % 10);
            x /= 10;
        }
        return rev;
    }

    int findMirrorException(vector<int>& nums) {
        unordered_set<int> unique(nums.begin(), nums.end());

        for (int num : unique) {
            if (!unique.count(reverseDigits(num))) {
                return num;
            }
        }
        return -1;
    }
};
