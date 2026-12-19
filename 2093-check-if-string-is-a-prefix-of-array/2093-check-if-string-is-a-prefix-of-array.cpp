class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size();
        int sz=words.size();

        int i=0, k=0;
        while(i<n && k<sz)
        {
            string temp=words[k];
            int curr_len=temp.size();
            int j=0;
            while(i<n && j<curr_len)
            {
                if(s[i]!=temp[j]) return false;
                else 
                {
                    i++;
                    j++;
                }
            }
            if(i==n && j<curr_len) return false;
            k++;
        }
        return (i==n);
    }
};