class Solution {
public:
    int secondHighest(string s) {
        vector<int>freq(10,0);
        for(char ch:s){
            if(ch>='0' && ch<='9') freq[ch-'0']++;
        }
        int found=0;
        for(int i=9;i>=0;i--){
            if(freq[i]){
                if(found) return i;
                else found++;
            }
        }
        return -1;
    }
};