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
    vector<pair<char,int>>vec(st.begin(),st.end());
    sort(vec.begin(),vec.end(), cmp);
    string ans ="";
    for(int i =0; i < vec.size(); i ++){
        ans.append(vec[i].second, vec[i].first); 
    }
    return ans;

    }
};