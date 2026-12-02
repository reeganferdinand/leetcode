class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());

        int l=0,r=0;

        while(l<s.size() && r<t.size())
        {
            if(s[l]!=t[r]) return false;

            if(l+1 < s.size()) l++;
            else break;

            if(r+1 < t.size()) r++; 
            else break;
        }

        return true;
    }
};