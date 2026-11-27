class Solution {
public:
    using State = pair<int, vector<int>>;

    struct Compare {
        bool operator()(const State& a, const State& b) const {
            return a.first > b.first;
        }
    };
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n = points.size();

        priority_queue<State, vector<State>, Compare> pq;

        for (int i = 0; i < n; i++) {
            int dist = points[i][0] * points[i][0]
                     + points[i][1] * points[i][1];

            pq.push({dist, {points[i][0], points[i][1]}});
        }
        vector<vector<int>> ans;
        while(k>0&&!pq.empty()){
            auto t = pq.top();
            pq.pop();
            ans.push_back(t.second);
            k--;

        }
        return ans;
    }
};
