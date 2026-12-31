class Solution {
public:
    void work(vector<int>&real ,vector<int>&empt ,int i,set<vector<int>> &k){
        if(i==real.size()){
            if(empt.size()>=2){
                k.insert(empt);
            }
            return;
        }
        if(empt.empty() || real[i]>=empt.back()){
        empt.push_back(real[i]);
        work(real,empt,i+1,k);
        empt.pop_back();
        }
        work(real,empt,i+1,k);
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        vector<int> l;
        set<vector<int>> resset;
        work(nums,l,0,resset);
        vector<vector<int>> result(resset.begin(),resset.end());
        return result;
        
    }
};