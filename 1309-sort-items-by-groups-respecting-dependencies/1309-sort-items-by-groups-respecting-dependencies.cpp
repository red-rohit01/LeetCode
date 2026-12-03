class Solution {
public:
    vector<int> toposort(map<int,vector<int>>&graph,vector<int>&Indegree)
    {
        vector<int>ans;
        queue<int>q;
        for(int i=0;i<Indegree.size();++i)
        {
            if(Indegree[i]==0) q.push(i);
        }

        while(!q.empty())
        {
            int node=q.front();
            q.pop();
            ans.push_back(node);

            for(auto &x:graph[node])
            {
                if(--Indegree[x]==0) q.push(x);
            }
        }
        return ans;
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int groupId=m;
        for(int i=0;i<n;++i)
        {
            if(group[i]==-1)
            {
                group[i]=groupId;
                groupId++;
            }
        }

        map<int,vector<int>>group_graph,item_graph;
        vector<int>groupIndegree(groupId),itemIndegree(n);

        for(int curr=0;curr<n;++curr)
        {
            for(auto &prev:beforeItems[curr])
            {
                item_graph[prev].push_back(curr);
                itemIndegree[curr]++;

                if(group[curr]!=group[prev])
                {
                    group_graph[group[prev]].push_back(group[curr]);
                    groupIndegree[group[curr]]++;
                }
            }
        }

        vector<int>itemOrder=toposort(item_graph,itemIndegree);
        vector<int>groupOrder=toposort(group_graph,groupIndegree);
        
        vector<int>ans;
        if(itemOrder.size()!=n || groupOrder.size()!=groupId) return ans;
        
        unordered_map<int,vector<int>>mp;

        for(auto &x: itemOrder) mp[group[x]].push_back(x);

        for(auto &x:groupOrder) ans.insert(ans.end(),mp[x].begin(),mp[x].end());
        return ans;
    }
};