class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string merged;
        merged.reserve(word1.size() + word2.size());

        int i = 0;
        int n1 = word1.size(), n2 = word2.size();

        while (i < n1 || i < n2) {
            if (i < n1) {
                merged.push_back(word1[i]);
            }
            if (i < n2) {
                merged.push_back(word2[i]);
            }
            i++;
        }

        return merged;
    }
};