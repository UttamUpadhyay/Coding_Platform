class Solution {
public:
    static bool cmp(pair<char,int> &x, pair<char,int>&y){
        return x.second>y.second;
}
    string frequencySort(string s) {
        map<char,int>st;
    for (auto i : s) {
    st[i]++;
    }
    vector<pair<char,int>>vec;
    for (auto i : st) {
        vec.push_back({i.first,i.second});
    }
    sort(vec.begin(),vec.end(), cmp);
    string ans ="";
    for(int i =0; i < vec.size(); i ++){
        pair<char,int>p;
        p = vec[i];
        int f = p.second;
        char c = p.first;
        for (int j = 1; j <= f; j++ ){
            ans.push_back(c);
        }    
    }
    return ans;

    }
};