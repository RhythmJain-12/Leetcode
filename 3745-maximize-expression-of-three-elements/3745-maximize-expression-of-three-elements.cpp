class Solution {
public:
    int maximizeExpressionOfThree(vector<int>& nums) {
        int mx=INT_MIN,mn=INT_MAX,mx1=INT_MIN;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]>=mx){
                mx1=mx;
                mx=nums[i];
            }
            else if(mx1<nums[i]) mx1=nums[i];
            if(mn>nums[i]) mn=nums[i];
        }
        return mx+mx1-mn;
    }
};