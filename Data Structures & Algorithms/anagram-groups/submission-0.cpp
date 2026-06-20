class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> m;
         for (auto &s : strs) {
            string key = s;
            sort(key.begin(), key.end());  // key based on sorted string
            m[key].push_back(s);
        }
        
        vector<vector<string>> result;
        for (auto &entry : m) {
            result.push_back(entry.second);
        }
        return result;
    }
        
    
};
