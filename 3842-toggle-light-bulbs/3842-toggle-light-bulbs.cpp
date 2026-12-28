class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int cnt[101] = {};
        for(int i=0;i<bulbs.size();i++)cnt[bulbs[i]]++;
        vector<int>res;
        for(int i=1;i<=100;i++){
            if(cnt[i] & 1 ) res.push_back(i);
        }
        return res;
    }
};