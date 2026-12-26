class Solution {
public:
    int minSetSize(vector<int>& arr) {
        unordered_map<int, int> mp;
        for (int x : arr)
            mp[x]++;
        priority_queue<pair<int, int>> pq;
        for (auto [e, f] : mp) {
            pq.push({f, e});
        }
        int count = 0, n = arr.size();
        int setSize = 0;
        while (!pq.empty() && count < n / 2) {
            setSize++;
            count += pq.top().first;
            pq.pop();
        }
        return setSize;
    }
};