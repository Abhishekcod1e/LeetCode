class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int sum=0;
        vector<int> res;
        for(int i=0;i<nums.size();i++){
            vector<int> s;
            sum=0;
            for(int j=i;j<nums.size();j++){
                sum+=nums[j];
                s.push_back(nums[j]);
                if(sum>0 && s.size()>=l && s.size()<=r){
                    res.push_back(sum);
                }
            }
        }
        if(res.empty())return -1;
        int k=*min_element(res.begin(),res.end());
        return k;

        
    }
};