class Solution {
public:
    bool isAnagram(string s, string t) {
        bool x= false;
        if(s.length() == t.length())
        {
            sort(s.begin(),s.end());
            sort(t.begin(),t.end());
            if(s==t)
                x= true; 
        }
        return x;
    }
};
