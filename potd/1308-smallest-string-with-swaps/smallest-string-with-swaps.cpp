class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        vector<vector<int>> mpp(s.size());
        for (int i = 0; i < pairs.size(); i++){
            mpp[pairs[i][0]].push_back(pairs[i][1]);
            mpp[pairs[i][1]].push_back(pairs[i][0]);
        }
        vector<bool> vis(s.size(), 0);
        string ans = s;
        for (int node = 0; node < s.size(); node++){
            if (vis[node]) continue;
            queue<int> q;
            vector<int> idx;
            string c = "";
            q.push(node);
            vis[node] = true;
            idx.push_back(node);
            c += s[node];
            while (!q.empty()){
                int size = q.size();
                for (int i = 0; i < size; i++){
                    int currNode = q.front();
                    q.pop();
                    for (int child : mpp[currNode]){
                        if (!vis[child]) {
                            q.push(child);
                            vis[child] = true;
                            idx.push_back(child);
                            c += s[child];
                        }
                    }
                }
            }
            sort(idx.begin(), idx.end());
            sort(c.begin(), c.end());
            for (int i = 0; i < idx.size(); i++){
                ans[idx[i]] = c[i];
            }
        }
        return ans;
    }
};