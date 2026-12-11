class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();

        int l=0;
        int r=0;
        int ans=0;
        int nz=0;
        while(r<n)
        {
            if(nums[r]==0) nz++;

            if(nz<=k) ans=max(ans,r-l+1);

            while(nz>k)
            {
                if(nums[l]==0) nz--;
                l++;
            }
            r++;
        }

        return ans;
    }
};