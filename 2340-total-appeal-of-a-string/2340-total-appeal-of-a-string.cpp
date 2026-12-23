class Solution {
public:
    // Instead of generating every substring and calculating its appeal separately, we calculate how much each character contributes to the total appeal.
    // For a character at index i:
    // We have (i - prev[c]) choices for the starting position.
    // We have (n - i) choices for the ending position.
    long long appealSum(string s) {
        int n=s.size();
        vector<int>prev(26,-1);
        long long ans=0;
        for(int i=0;i<n;++i) 
        {
            int c=s[i]-'a';
            ans+=1LL*(i-prev[c])*(n-i);
            prev[c]=i;
        }
        return ans;
    }
};