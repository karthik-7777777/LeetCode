class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int n=nums.size(),idx=INT_MAX;
        vector<int>mini(n),maxi(n);
        maxi[0]=nums[0];
        mini[n-1]=nums[n-1];
        for(int i=1;i<n;i++)maxi[i]=max(nums[i],maxi[i-1]);
        for(int i=n-2;i>=0;i--)mini[i]=min(nums[i],mini[i+1]);
        for(int i=0;i<n;i++)if(maxi[i]-mini[i] <=k)idx=min(idx,i);
        if(idx==INT_MAX)return -1;
        return idx;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna