class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        if(n==1) return nums;
        
        vector<int> ans;
        

        map<int,int> mpp;

        for(int i:nums)
        {
            mpp[i]++;
        }

        vector<pair<int,int>> freq;

        for(auto it: mpp)
        {
            freq.push_back({it.second,it.first});
        }

        sort(freq.begin(),freq.end());

        int m=freq.size()-1;

        while(k>0)
        {
            ans.push_back(freq[m--].second);
            k--;
        }

        return ans;

    }
};