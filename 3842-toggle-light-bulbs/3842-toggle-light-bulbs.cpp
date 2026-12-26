class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>bulb(100,false);
        for(int blb:bulbs){
            bulb[blb-1]=!bulb[blb-1];
        }
        vector<int>ans;
        for(int i=0;i<100;i++){
            if(bulb[i]) ans.push_back(i+1);
        }
        return ans;
    }
};