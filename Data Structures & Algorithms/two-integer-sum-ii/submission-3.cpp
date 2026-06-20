class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int x=0;
       int j=0;
        int a=0;
        int count=0;
        vector<int> v1{};
        for(auto i:numbers)
        {
            count++;
            x= target-i;
            cout<<x<<endl;
            auto it = find(numbers.begin(),numbers.end(),x);
            if(it != numbers.end())
            {
                
                cout<<j<<endl;
                a = distance(numbers.begin(),it);
                cout<<a<<endl;
                a=a+1;
                
                v1.push_back(j);
                v1.push_back(a+1);
                break;
            }
        }
        return {count,a};
    }
};
