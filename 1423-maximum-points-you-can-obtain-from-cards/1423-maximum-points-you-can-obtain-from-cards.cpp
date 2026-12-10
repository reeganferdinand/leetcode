class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
           int n=cardPoints.size();

           int lsum=0,rsum=0;

           int l;
           for(l=0;l<k && l<n ;l++)
           {
                lsum+=cardPoints[l];
           }
           l--;
            int ans=lsum;
           for(int r=n-1;r>=0 && k>0 ;r--)
           {

                rsum+=cardPoints[r];
                lsum-=cardPoints[l];
                ans=max(lsum+rsum,ans);
                k--;
                l--;
           }

           return ans;

    }
};