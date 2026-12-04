class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        if(nums.empty()) return 0;

        unordered_set<int> st;

        int count = 1;
        int maxi = 1;

        for(int i = 0; i < nums.size(); i++)
        {
            st.insert(nums[i]);
        }

        for(auto i :st)
        {
            count = 1;

            if(st.find(i-1) != st.end())
            {
                continue;
            }
            else
            {
                int x = i;

                while(st.find(x+1) != st.end())
                {
                    count++;
                    x++;
                }

                maxi = max(count, maxi);
            }
        }

        return maxi;
    }
};