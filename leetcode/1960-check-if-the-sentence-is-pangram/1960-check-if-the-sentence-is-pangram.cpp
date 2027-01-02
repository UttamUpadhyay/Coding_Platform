class Solution {
public:
    bool checkIfPangram(string sentence) {
        if (sentence.size() < 26) {
            return false;
        }
        
        bool seen[26] = {false};
        int uniqueCount = 0;
        
        for (char c : sentence) {
            int index = c - 'a';
            if (!seen[index]) {
                seen[index] = true;
                uniqueCount++;
            }
        }
        
        return uniqueCount == 26;
    }
};
