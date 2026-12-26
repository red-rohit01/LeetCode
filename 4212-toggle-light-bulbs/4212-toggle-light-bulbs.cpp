class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int>st;
        for(auto &x:bulbs)
        {
            if(st.find(x)==st.end()) st.insert(x);
            else st.erase(x);
        }
        vector<int>ans(st.begin(),st.end());
        return ans;
    }
};