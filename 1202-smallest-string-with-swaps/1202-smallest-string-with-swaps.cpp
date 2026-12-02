class Solution {
public:

    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px == py) return;

        if (sz[px] < sz[py])
            swap(px, py);

        parent[py] = px;
        sz[px] += sz[py];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        // build connected components
        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        // store characters in each component
        unordered_map<int, priority_queue<char, vector<char>, greater<char>>> mp;

        for (int i = 0; i < n; i++) {
            mp[find(i)].push(s[i]);
        }

        // construct lexicographically smallest string
        for (int i = 0; i < n; i++) {
            int root = find(i);

            s[i] = mp[root].top();
            mp[root].pop();
        }
        return s;
    }
};