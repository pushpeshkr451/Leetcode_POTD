// Last updated: 14/12/2026, 16:44:42
1class Solution {
2public:
3    
4    void optcheck (vector<vector<int>>& grid,vector<vector<int>>&arr,int i,int j,int m,int n){
5    
6        if(i>=m-1 || j<=0 || j>=n-1){
7            return;
8        }
9        for(int tj = j-1;tj<=j+1;tj++){
10            if(grid[i+1][tj]==0){
11                return;
12            }
13        }
14        arr[i][j] = 1;
15        
16    }
17    int countPyramids(vector<vector<int>>& grid) {
18        int m = grid.size();
19        int n = grid[0].size();
20
21        vector<vector<int>>arr(m,vector<int>(n,0));
22        for(int i=0;i<m;i++){
23
24            for(int j=0;j<n;j++){
25
26                if(grid[i][j]==1){
27                    optcheck(grid,arr,i,j,m,n);
28                }
29            }
30        }
31
32        
33
34        for(int i=m-2;i>=0;i--){
35
36            for(int j=0;j<n-2;j++){
37                
38                if(arr[i][j] >= 1 && arr[i][j+1] >=1 && arr[i][j+2] >= 1 && i>0 && arr[i-1][j+1]==1){
39                    arr[i-1][j+1]+=min(arr[i][j],min(arr[i][j+1],arr[i][j+2]));
40                }
41
42            }
43        }
44
45        int fans = 0;
46        for(int i=0;i<m;i++){
47            for(int j=0;j<n;j++){
48                fans+=arr[i][j];
49            }
50        }
51
52        vector<vector<int>>arr2(m,vector<int>(n,0));
53
54        reverse(grid.begin(),grid.end());
55        for(int i=0;i<m;i++){
56
57            for(int j=0;j<n;j++){
58
59                if(grid[i][j]==1){
60                    optcheck(grid,arr2,i,j,m,n);
61                }
62            }
63        }
64
65        for(int i=m-2;i>=0;i--){
66
67            for(int j=0;j<n-2;j++){
68                
69                if(arr2[i][j] >= 1 && arr2[i][j+1] >=1 && arr2[i][j+2] >= 1 && i>0 && arr2[i-1][j+1]==1){
70                    arr2[i-1][j+1]+=min(arr2[i][j],min(arr2[i][j+1],arr2[i][j+2]));
71                }
72
73            }
74        }
75
76        for(int i=0;i<m;i++){
77            for(int j=0;j<n;j++){
78                fans+=arr2[i][j];
79            }
80        }
81
82        return fans;
83    }
84};