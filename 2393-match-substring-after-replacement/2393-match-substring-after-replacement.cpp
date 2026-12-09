class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n=s.size();
        int m=sub.size();
        vector<vector<char>>present(256,vector<char>(256,false));
        for(int i=0;i<m;i++)
        {
            present[sub[i]][sub[i]]=true;
        }
        for(auto &x:mappings)
        {
            present[x[0]][x[1]]=true;
        }
        for(int i=0;i<=n-m;i++)
        {
            bool ok=true;
            for(int j=0;j<m;j++)
            {
                if(!present[sub[j]][s[i+j]])
                {
                    ok=false;
                }
            }
             if(ok) return true;
        }
       
        
        return false;
    }
};