class Solution {
public:
    double trimMean(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int n=arr.size();
        int k=n/20;
        
        arr.erase(arr.begin(),arr.begin()+k);
        arr.erase(arr.end()-k,arr.end());
        int   sum=0;
        for (int i=0;i<arr.size();i++)
        {
            sum +=arr[i];
        }
        double mean = (double)sum/arr.size();
        return mean;
    }
};