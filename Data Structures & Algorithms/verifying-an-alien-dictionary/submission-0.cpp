
class Solution {
   public:
    bool isAlienSorted(vector<string>& words, string order) {
        int n = words.size();

        unordered_map<char, int> mp;

        for (int i = 0; i < 26; i++) {
            mp[order[i]] = i;
        }

        for (int i = 0; i < n - 1; i++) {
            string first = words[i];
            string second = words[i + 1];

            int len = min(first.size(), second.size());
            int j = 0;

            while (j < len && first[j] == second[j]) {
                j++;
            }

            if (j < len && mp[first[j]] > mp[second[j]]) {
                return false;
            }

            if (j == len && first.size() > second.size()) {
                return false;
            }
        }

        return true;
    }
};
