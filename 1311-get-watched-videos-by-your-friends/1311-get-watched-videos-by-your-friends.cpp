class Solution {
public:
    vector<string> watchedVideosByFriends(vector<vector<string>>& watchedVideos,
                                          vector<vector<int>>& friends, int id,
                                          int level) {
        queue<int> q;
        int n = friends.size();
        vector<bool> vis(n, false);
        vis[id] = true;
        q.push(id);
        int lvl = 0;
        while (!q.empty() && lvl < level) {
            int m = q.size();
            while (m--) {
                auto curr = q.front();
                q.pop();
                for (auto frnd : friends[curr]) {
                    if (!vis[frnd]) {
                        q.push(frnd);
                        vis[frnd] = true;
                    }
                }
            }
            lvl++;
        }
        if (lvl < level)
            return {};
        unordered_map<string, int> mp;
        vector<string> ans;
        while (!q.empty()) {
            auto v = q.front();
            for (auto s : watchedVideos[v]) {
                if (!mp.count(s)) {
                    ans.push_back(s);
                }
                mp[s]++;
            }
            q.pop();
        }
        auto comp = [&](auto& s1, auto& s2) {
            if (mp[s1] == mp[s2]) {
                return s1 <= s2;
            }
            return mp[s1] < mp[s2];
        };
        sort(begin(ans), end(ans), comp);
        return ans;
    }
};