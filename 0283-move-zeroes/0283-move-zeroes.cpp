class Solution {
public:
    void moveZeroes(vector<int>& nums) {

        int l=0;
        int r=0;

        int n=nums.size();

        while(l<=r && r<n)
        {
            while(l<n && nums[l]!=0) l++;

            r=l;

            while(r<n && nums[r]==0) r++;

            if(l<=r && r<n) 
            {
                swap(nums[l],nums[r]);
            }

            l++;
        }
    }
};