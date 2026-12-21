class Solution {
public:
    static bool cmp(pair<string,int> &x, pair<string,int> &y){
        if (x.second == y.second) {
            return x.first < y.first;
        }
        return x.second > y.second;
    }
    vector<string> topKFrequent(vector<string>& words, int k) {
        map<string,int>count;
        for (auto i : words) {
            count[i]++;
        }
        vector<pair<string,int>>vec;
        for (auto i : count) {
            vec.push_back({i.first, i.second});
        }
        sort(vec.begin(),vec.end(), cmp);
        vector<string>ans;
        for (int i = 0; i < k; i++) {
            ans.push_back(vec[i].first);
        }
        
        return ans;

    }
};