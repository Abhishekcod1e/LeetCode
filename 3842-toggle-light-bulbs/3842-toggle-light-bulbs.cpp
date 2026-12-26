class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> res;
        map<int,int> mpp;
        sort(bulbs.begin(),bulbs.end());
        for(int i=0;i<bulbs.size();i++){
            mpp[bulbs[i]]++;
        }
        for(auto &it : mpp){
            if(it.second%2!=0){
                res.push_back(it.first);

            }
        }
        return res;
        
    }
};