class Solution {
public:
    int majorityElement(vector<int>& nums) {
      map<int,int>count;
      for (auto i : nums) {
        count[i]++;
      }  
      for (auto& j : count) {
        if (j.second > nums.size() / 2) {
            return j.first;
        }
        }
      return 0;
    }
};