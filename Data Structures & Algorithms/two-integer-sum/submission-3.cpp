class Solution {
public:
    vector<int> twoSum(vector<int>& v, int target) {
        int n=v.size();
        unordered_map<int,int> prevMap;

        for(int i=0;i<n;i++)
        {
            int diff = target-v[i];
            if(prevMap.find(diff) != prevMap.end())
            {
                return {prevMap[diff],i};
            }
            prevMap.insert({v[i],i});
        }
        return {};
    }
};
