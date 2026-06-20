class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
        for (auto &s : strs) {
            encoded += to_string(s.size()) + "#" + s;
        }
        return encoded;

    }

    vector<string> decode(string s) {
        vector<string> result;
        int i = 0;
        while (i < s.size()) {
            // find length prefix
            int j = i;
            while (s[j] != '#') j++;
            int len = stoi(s.substr(i, j - i));  // length of next string
            j++; // skip '#'

            string str = s.substr(j, len);
            result.push_back(str);

            i = j + len; // move pointer
        }
        return result;
    
    }
};
