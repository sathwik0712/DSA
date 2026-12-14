class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>sets;
        for(int i=0;i<(1<<n);i++){
            vector<int>temp;
            for(int j=0;j<nums.size();j++){
                if((i & (1<<j))!=0)
                    temp.push_back(nums[j]);
            }
            sets.push_back(temp);
        }
        return sets;
    }
};