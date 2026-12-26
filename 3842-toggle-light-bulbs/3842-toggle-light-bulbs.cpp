class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>res;
        unordered_map<int,int>mapp;
        for(int x:bulbs)
        {
            mapp[x]++;
        }
        for(const auto& p:mapp)
        {
            if((p.second)%2!=0)res.push_back(p.first);
        }
        sort(res.begin(),res.end());
        return res;
    }
};