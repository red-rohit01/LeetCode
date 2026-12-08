class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pre(n),avg(n);
        pre[0]=1LL*nums[0];
        for(int i=1;i<n;++i)
        {
            pre[i]=1LL*pre[i-1]+1LL*nums[i];
        }
        long long total=pre[n-1];
        for(int i=0;i<n;++i)
        {
            int a=pre[i]/(i+1);
            int b=0;
            if(i!=n-1) b=(total-pre[i])/(n-i-1);
            avg[i]=abs(a-b);
        }
        return min_element(avg.begin(),avg.end())-avg.begin();
    }
};