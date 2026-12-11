class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();

        int ans=0;
        vector<int> freq(26,0);
        int l=0;
        int r=0;
        int maxf=0;
        while(r<n)
        {
            freq[s[r]-'A']++;

            for(auto it: freq) maxf=max(maxf,it);

            int changes=(r-l+1)-maxf;

            if(changes<=k)
            {
                ans=max(ans,r-l+1);
            }
            else
            {
                if(changes>k)
                {
                    freq[s[l]-'A']--;
                    l++;
                    for(auto it: freq) maxf=max(maxf,it);
                    changes=(r-l+1)-maxf;
                }
            }

            r++;
        }

        return ans;
    }
};