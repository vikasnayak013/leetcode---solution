class Solution {
public:
    bool checkCycleUsingBFS(int src,
        unordered_map<int, vector<int>>& adjList,
        queue<int>& q,
        vector<int>& indegree) {

        q.push(src);

        while(!q.empty()) {
            int currNode = q.front();
            q.pop();

            for(auto nbr : adjList[currNode]) {
                indegree[nbr]--;

                if(indegree[nbr] == 0) {
                    q.push(nbr);
                }
            }
        }

        return true;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        // Step 1: Create adjacency list
        unordered_map<int, vector<int>> adjList;

        vector<int> indegree(numCourses, 0);

        for(auto i : prerequisites) {
            int u = i[1];
            int v = i[0];

            adjList[u].push_back(v);
            indegree[v]++;
        }

        queue<int> q;

        // Step 2: Push nodes having indegree 0
        for(int i = 0; i < numCourses; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        // Step 3: BFS
        int count = 0;

        while(!q.empty()) {
            int currNode = q.front();
            q.pop();

            count++;

            for(auto nbr : adjList[currNode]) {
                indegree[nbr]--;

                if(indegree[nbr] == 0) {
                    q.push(nbr);
                }
            }
        }

        return count == numCourses;
    }
};