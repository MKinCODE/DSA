1class Solution {
2    vector<int> parent;
3public:
4    int find(int x){
5        if(parent[x]==x) return x;
6
7        return parent[x]=find(parent[x]);
8    }
9    void unite(int x, int y){
10        int rootA = find(x);
11        int rootB = find(y);
12
13        parent[rootA]=rootB;
14    }
15    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
16        parent.resize(n);
17        vector<bool> ans;
18        for(int i=0; i<n; i++) parent[i]=i;
19
20        for(auto& r:requests){
21            int u=r[0];
22            int v=r[1];
23
24            int pu = find(u);
25            int pv = find(v);
26
27            if(pu==pv){
28                ans.push_back(true);
29                continue;
30            }
31            bool valid=true;
32            for(auto& res:restrictions){
33                int x=res[0];
34                int y=res[1];
35
36                int px=find(x);
37                int py=find(y);
38
39                if(pu==px && pv==py || pu==py && pv==px){
40                    valid=false;
41                    break;
42                }
43            }
44            if(valid){
45                unite(pu,pv);
46                ans.push_back(true);
47            }
48            else ans.push_back(false);
49        }
50        return ans;
51    }
52};