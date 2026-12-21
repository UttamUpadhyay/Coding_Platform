class Solution {
public:
    bool static cmp(pair<int,int>x, pair<int,int>y) {
        if (x.second == y.second) {
            return x.first > y.first;
        }
        return x.second < y.second;
    }
    vector<int> frequencySort(vector<int>& nums) {
        map<int,int>freq;
        for (auto i : nums) {
            freq[i]++;
        }
        vector<pair<int,int>>vec;
        for (auto i : freq) {
            vec.push_back({i.first,i.second}); 
        }
        sort(vec.begin(), vec.end(),cmp);
        vector<int>ans;
        for (int i = 0; i < vec.size(); i++) {
            pair<int,int>p(vec[i]);
            int f = p.first;
            int c = p.second;
            for (int i =0; i < c; i++) { 
            ans.push_back(f);
            }
        }
        return ans;
    }
};
