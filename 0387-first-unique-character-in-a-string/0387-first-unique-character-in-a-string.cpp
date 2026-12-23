class Solution {
public:
    int firstUniqChar(string s) {
        int freq[26] = {0};

        // First pass: count the frequency of each character
        for (char c : s) {
            freq[c - 'a']++; 
        }

        // Second pass: return the index of the first character with frequency 1
        for (int i = 0; i < s.length(); i++) {
            if (freq[s[i] - 'a'] == 1) {
                return i;
            }
        }

        return -1;
    }
};