// Last updated: 06/12/2026, 23:37:39
1class Solution {
2public:
3    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
4        unordered_map<int, deque<int>> adjacencyMatrix;
5        unordered_map<int, int> inDegree, outDegree;
6
7        // Build the adjacency list and track in-degrees and out-degrees
8        for (const auto& pair : pairs) {
9            int start = pair[0], end = pair[1];
10            adjacencyMatrix[start].push_back(end);
11            outDegree[start]++;
12            inDegree[end]++;
13        }
14
15        vector<int> result;
16
17        // Find the start node (outDegree == inDegree + 1)
18        int startNode = -1;
19        for (const auto& entry : outDegree) {
20            int node = entry.first;
21            if (outDegree[node] == inDegree[node] + 1) {
22                startNode = node;
23                break;
24            }
25        }
26
27        // If no such node exists, start from the first pair's first element
28        if (startNode == -1) {
29            startNode = pairs[0][0];
30        }
31
32        stack<int> nodeStack;
33        nodeStack.push(startNode);
34
35        // Iterative DFS using stack
36        while (!nodeStack.empty()) {
37            int node = nodeStack.top();
38            if (!adjacencyMatrix[node].empty()) {
39                // Visit the next node
40                int nextNode = adjacencyMatrix[node].front();
41                adjacencyMatrix[node].pop_front();
42                nodeStack.push(nextNode);
43            } else {
44                // No more neighbors to visit, add node to result
45                result.push_back(node);
46                nodeStack.pop();
47            }
48        }
49
50        // Reverse the result since we collected nodes in reverse order
51        reverse(result.begin(), result.end());
52
53        // Construct the result pairs
54        vector<vector<int>> pairedResult;
55        for (int i = 1; i < result.size(); ++i) {
56            pairedResult.push_back({result[i - 1], result[i]});
57        }
58
59        return pairedResult;
60    }
61};