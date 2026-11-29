
class Solution {
public:
    vector<int> parent, sz;
    int find(int x) {
        if (parent[x] == x)
            return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int x, int y) {
        x = find(x);
        y = find(y);
        if (x == y)
            return;
        if (sz[x] < sz[y])
            swap(x, y);

        parent[y] = x;
        sz[x] += sz[y];
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {

        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> ans;

        for (auto& req : requests) {
            int u = find(req[0]);
            int v = find(req[1]);
            bool possible = true;

            // check all restrictions
            for (auto& r : restrictions) {
                int x = find(r[0]);
                int y = find(r[1]);

                // merging u and v would violate a restriction
                if ((u == x && v == y) || (u == y && v == x)) {
                    possible = false;
                    break;
                }
            }

            if (possible) {
                unite(u, v);
                ans.push_back(true);
            } else {
                ans.push_back(false);
            }
        }
        return ans;
    }
};
