class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>res={{}};
        for(int i=0;i<nums.size();i++){
            int n=res.size();
            for(int j=0;j<n;j++){
                vector<int>subset=res[j];
                subset.push_back(nums[i]);
                if(find(res.begin(),res.end(),subset)== res.end())
                    res.push_back(subset);
            }
        }
        return res;
    }
};