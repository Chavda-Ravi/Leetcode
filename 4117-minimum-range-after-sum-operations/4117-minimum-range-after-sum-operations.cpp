class Solution {
public:
    int minRange(int a, int b, int c) {
        int x = max({a, b, c});
        
        if (x == a && a > b + c) {
            a = b + c;
        } 
        else if (x == b && b > a + c) {
            b = a + c;
        } 
        else if (x == c && c > a + b) {
            c = a + b;
        }
        
        return max({a, b, c}) - min({a, b, c});
    }
};
