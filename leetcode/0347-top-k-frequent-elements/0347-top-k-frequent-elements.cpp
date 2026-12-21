class Solution {
public:
    static bool cmp(pair<int,int>x, pair<int,int>y) {
        return x.second>y.second;
    }
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int>count;
        for (int i : nums){
            count[i]++;
        }
        vector<pair<int,int>>ans;
        for (auto i : count) {
            ans.push_back({i.first, i.second});
        }
        sort(ans.begin(), ans.end(), cmp);
        vector<int>a;
        for (int i = 0; i < k; i++) {
            a.push_back(ans[i].first);
        }
        return a;
}
};