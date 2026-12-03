class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();

        vector<vector<int>> freq(n+1);
        
        vector<int> ans;
 
        map<int,int> mpp;

        for(int i:nums)
        {
            mpp[i]++;
        }

        for(auto it:mpp)
        {
            freq[it.second].push_back(it.first);
        }

        for(int i=n;i>=1 && k>0 ;i--)
        {
            if(freq[i].size()>0)
            {
                for(int j=0;j<freq[i].size()&& k>0 ;j++)
                {
                    ans.push_back(freq[i][j]);
                    k--;
                }
            }
        }

        return ans;
    }
};