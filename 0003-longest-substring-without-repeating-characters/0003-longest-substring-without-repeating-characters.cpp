class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       int ans=0;

       int l=0;
       int r=0;

       map<char,int> mpp;

       while(r<s.size())
       {
            if(mpp.find(s[r])==mpp.end() || (mpp[s[r]]<l))
            {
                ans=max(ans,r-l+1);
                mpp[s[r]]=r;
            }
            else
            {
                l=mpp[s[r]]+1;
                continue;
            }
            r++;

       }

       return ans;
    }
};