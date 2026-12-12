class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max1=0,max2=0;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>=abs(max1) ){
                max2=max1;
                max1=nums[i];
            }
            else if(abs(nums[i])>=abs(max2))
                max2=nums[i];
        }
        if (max1*max2>0)
            return max1*max2*(100000);
        return max1*max2*(-100000);
    }
};