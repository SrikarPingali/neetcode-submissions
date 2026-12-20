class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        unordered_map<char, int> freqS;
        unordered_map<char, int> freqT;
        for (char c : s) {
            if (freqS.contains(c)) {
                freqS[c]++;
            } else {
                freqS.emplace(c, 1);
            }
        }

        for (char c : t) {
            if (freqT.contains(c)) {
                freqT[c]++;
            } else {
                freqT.emplace(c, 1);
            }
        }

        return freqS==freqT;
    }
};
