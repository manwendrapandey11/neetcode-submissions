class Solution {
public:
    vector<int> productExceptSelf(vector<int>& v) {
        vector<int> v1 {};
        int num = 1;
        for(int i=0;i<v.size();i++)
        {
           //  num = v[i];
            for(int j = 0;j<v.size();j++)
            {
                
                if(i==j)
                {

                }
                else
                {
                    num = num *v[j];
                }
                    
            }
            v1.push_back(num);
            num=1;
        }
        return v1;
    }
};
