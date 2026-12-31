class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>cnt(n+5);
        for(int i=0;i<n;i++)
        {
            cnt[edges[i][0]]++;
            cnt[edges[i][1]]++;
        }
        return max_element(cnt.begin(),cnt.end())-cnt.begin();
    }
};