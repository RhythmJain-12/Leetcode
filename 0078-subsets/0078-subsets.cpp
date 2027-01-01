class Solution {
public:
    void print_subsets(vector<int>& nums,int idx,vector<vector<int>>& ans,vector<int>& curr){
        if(idx==nums.size()){
           ans.push_back(curr);
           return; 
        } 
        
        curr.push_back(nums[idx]);
        print_subsets(nums,idx+1,ans,curr);
        curr.pop_back();
        print_subsets(nums,idx+1,ans,curr);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int>curr={};
        print_subsets(nums,0,ans,curr);
        return ans;
    }
};