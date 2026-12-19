class Solution {
public:
    int maxSatisfaction(vector<int>& satisfaction) {
        int suff_sum=0,score=0,n=satisfaction.size();
        sort(satisfaction.begin(),satisfaction.end());
        for(int i=n-1;i>=0;i--){
            if(suff_sum+satisfaction[i]>=suff_sum){              
                suff_sum+=satisfaction[i];
                score+=suff_sum;
            }
            else{
                suff_sum+=satisfaction[i];
                if(suff_sum<0) break;
                else score+=suff_sum;
            };
        }
        return score;
    }
};