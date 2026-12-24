class Solution {
public:
    int garbageCollection(vector<string>& garbage, vector<int>& travel) {
        int n = static_cast<int>(garbage.size());
        long long totalTime = 0;
        int lastM = 0, lastP = 0, lastG = 0;

        for (int i = 0; i < n; ++i) {
            totalTime += static_cast<long long>(garbage[i].size());
            for (char c : garbage[i]) {
                if (c == 'M') lastM = i;
                else if (c == 'P') lastP = i;
                else if (c == 'G') lastG = i;
            }
        }

        vector<long long> pref(n, 0);
        for (int i = 1; i < n; ++i) {
            pref[i] = pref[i - 1] + travel[i - 1];
        }

        totalTime += pref[lastM] + pref[lastP] + pref[lastG];
        return static_cast<int>(totalTime);
    }
};