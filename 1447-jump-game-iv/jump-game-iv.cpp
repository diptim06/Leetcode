class Solution {
public:
    int minJumps(vector<int>& arr) {
        int n = arr.size();

        unordered_map<int, vector<int>> mp;
        for(int i = 0; i<arr.size(); i++)
        {
            mp[arr[i]].push_back(i);
        }
        vector<bool> visited(n, 0);
        queue<pair<int,int>> q;
        q.push({0, 0});

        while(!q.empty())
        {
            int index = q.front().first;
            int dist = q.front().second;
            q.pop();

            if(index == n-1)
                return dist;

            if(index-1 >= 0 and !visited[index-1])
            {
                visited[index-1] = true;
                q.push({index-1, dist+1});
            }
            if(index+1 < n and !visited[index+1])
            {
                visited[index+1] = true;
                q.push({index+1, dist+1});
            }

            for(int i : mp[arr[index]])
            {
                if(!visited[i])
                {
                    visited[i] = true;
                    q.push({i, dist+1});
                }
            }
            mp[arr[index]].clear();
        }

        return -1;
    }
};