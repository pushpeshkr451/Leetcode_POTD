// Last updated: 03/12/2026, 12:12:02
1class Solution {
2private:
3    vector<int> topoSort(int n, vector<vector<int>>& adj,
4                         vector<int>& indegree) {
5        queue<int> q;
6        vector<int> ans;
7
8        for(int i=0;i<n;i++){
9            if(indegree[i]==0)
10                q.push(i);
11        }
12
13        while(!q.empty()){
14            int node=q.front();
15            q.pop();
16            ans.push_back(node);
17
18            for(auto& it:adj[node]){
19                indegree[it]--;
20
21                if(indegree[it]==0)
22                    q.push(it);
23            }
24        }
25
26        if(ans.size()!=n)
27            return {};
28
29        return ans;
30    }
31
32public:
33    vector<int> sortItems(int n, int m, vector<int>& group,
34                          vector<vector<int>>& beforeItems) {
35
36        for(int i=0;i<n;i++){
37            if(group[i]==-1)
38                group[i]=m++;
39        }
40
41        vector<vector<int>> itemAdj(n),groupAdj(m);
42        vector<int> itemIndegree(n,0),groupIndegree(m,0);
43
44        for(int i=0;i<n;i++){
45            for(auto& prev:beforeItems[i]){
46                itemAdj[prev].push_back(i);
47                itemIndegree[i]++;
48
49                if(group[prev]!=group[i]){
50                    groupAdj[group[prev]].push_back(group[i]);
51                    groupIndegree[group[i]]++;
52                }
53            }
54        }
55
56        vector<int> items=topoSort(n,itemAdj,itemIndegree);
57        vector<int> groups=topoSort(m,groupAdj,groupIndegree);
58
59        if(items.empty() || groups.empty())
60            return {};
61
62        vector<vector<int>> bucket(m);
63
64        for(auto& it:items)
65            bucket[group[it]].push_back(it);
66
67        vector<int> ans;
68
69        for(auto& g:groups){
70            for(auto& it:bucket[g])
71                ans.push_back(it);
72        }
73
74        return ans;
75    }
76};
77