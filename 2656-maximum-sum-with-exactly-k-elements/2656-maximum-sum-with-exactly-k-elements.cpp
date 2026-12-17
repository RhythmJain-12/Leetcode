class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {
        priority_queue<int>maxPQ;
        int sum=0;
        for(int x:nums) maxPQ.push(x);
        while(k){
            sum+=maxPQ.top();
            int temp=maxPQ.top();
            maxPQ.pop();
            maxPQ.push(temp+1);
            k--;
        }
        return sum;
    }
};