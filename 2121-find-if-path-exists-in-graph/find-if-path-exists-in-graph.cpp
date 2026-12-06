class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int s, int d) {
        if (s==d)
            return true;

        unordered_map<int, list<int>> adjlist;

        for(int i = 0; i<edges.size(); i++)
        {
            int u = edges[i][0];
            int v = edges[i][1];

            adjlist[u].push_back(v);
            adjlist[v].push_back(u);
        } //made adjlist

        unordered_map<int, bool> visited;
        //visited array;

        queue<int> q;

        q.push(s);
        visited[s] = true;

        while(!q.empty())
        {
            int front = q.front();
            q.pop();

            for(int neighbour : adjlist[front])
            {
                if(neighbour == d)
                    return true;

                if(!visited[neighbour])
                {
                    visited[neighbour] = true;
                    q.push(neighbour);
                }
            }
        }

        return false;
    }
};