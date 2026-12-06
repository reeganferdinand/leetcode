class Solution {
public:
    int trap(vector<int>& height) {
        

        int n=height.size();

        if(n<=1) return 0;
        vector<int> maxleft(n);
        vector<int> maxright(n);

        int maxi=height[0];
        maxleft[0]=height[0];
        maxright[n-1]=height[n-1];

        for(int i=1;i<n;i++)
        {
            maxleft[i]=maxi;
            maxi=max(maxi,height[i]);
        }

        maxi=height[n-1];

        for(int i=n-2;i>=0;i--)
        {
            maxright[i]=maxi;
            maxi=max(maxi,height[i]);
        }


        int sum=0;

        for(int i=0;i<n;i++)
        {
            if((min(maxleft[i],maxright[i])-height[i])>0)
            sum+=min(maxleft[i],maxright[i])-height[i];
        }

        return sum;


    }
};