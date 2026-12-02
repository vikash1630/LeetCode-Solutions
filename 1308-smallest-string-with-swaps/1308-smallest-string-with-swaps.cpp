class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int a, int b) {
        int pa = find(a);
        int pb = find(b);

        if (pa != pb)
            parent[pa] = pb;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        // 1. Merge connected indices
        for (auto& p : pairs)
            unite(p[0], p[1]);

        // 2. Group characters by component
        unordered_map<int, vector<char>> groups;

        for (int i = 0; i < n; i++)
            groups[find(i)].push_back(s[i]);

        // 3. Sort each component
        for (auto& [root, chars] : groups)
            sort(chars.rbegin(), chars.rend());

        // 4. Reconstruct smallest string
        for (int i = 0; i < n; i++) {
            int root = find(i);
            s[i] = groups[root].back();
            groups[root].pop_back();
        }

        return s;
    }
};