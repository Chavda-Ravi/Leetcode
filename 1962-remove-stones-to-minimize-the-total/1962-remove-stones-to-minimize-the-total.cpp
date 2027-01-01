class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        int n=piles.size();
        priority_queue<int> q;
        int sum=0;
        for (int i=0;i<n;i++)
        {
            sum+=piles[i];
            q.push(piles[i]);
        }
        while(k--)
        {
            int val = q.top();
            q.pop();
            int rm = floor(val/2);
            val -=rm;
            sum -=rm;
            q.push(val);
        }

        return sum;

        
    }
};