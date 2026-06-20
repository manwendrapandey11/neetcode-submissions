class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> v{};
        for(int i=0;i<numbers.size();i++)
        {
            for(int j=0;j<numbers.size();j++)
            {
                if(numbers[i]!=numbers[j] && i<j)
                {
                    if(numbers[i]+numbers[j]==target)
                    {
                        v.push_back(i+1);
                        v.push_back(j+1);
                        return v;
                    }
                }
            }
        }
        return v;
    }
};
