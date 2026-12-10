class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>map;
        for(int i=0;i<nums.size();i++){
            map[nums[i]]=i; 
        }
        for(int i=0;i<operations.size();i++){
            int x=operations[i][0],y=operations[i][1];
            int index=map[x];
            nums[index]=y;
            // map.erase(x);
            map[y]=index;
        }
        return nums;
    }
};