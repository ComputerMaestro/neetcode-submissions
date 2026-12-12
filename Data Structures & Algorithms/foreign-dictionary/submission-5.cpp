class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        unordered_map<char, set<char>> graph;
        unordered_map<char, int> indegrees;
        for (string w : words) {
            for (char c : w) {
                graph[c] = set<char>();
                indegrees[c] = 0;
            }
        }
        for(int i = 1; i < words.size(); i++) {
            int j = 0;
            while(j < words[i-1].size() && j < words[i].size() && words[i-1][j] == words[i][j]) {
                j++;
            }
            if(j == words[i].size() && j < words[i-1].size()) {
                return "";
            }
            if(j >= words[i-1].size() || j >= words[i].size()) {
                continue;
            }
            if(graph[words[i-1][j]].insert(words[i][j]).second) {
                indegrees[words[i][j]]++;
            }
        }

        queue<char> q;
        for(auto& [key, val]: indegrees) {
            if (val == 0) {
                q.push(key);
            }
        }
        string res = "";
        while(!q.empty()) {
            char c = q.front();
            q.pop();
            res += c;
            for(char n: graph[c]) {
                indegrees[n]--;
                if (indegrees[n] == 0) {
                    q.push(n);
                }
            }
        }
        return res.size() != indegrees.size() ? "" : res;
    }
};
