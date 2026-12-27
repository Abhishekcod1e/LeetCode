class Solution {
public:
    int countElements(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int fincount=0;
        if(k==0) return nums.size();
        if(nums.size()==1) return 0;
        int count=0;
        for(int i=nums.size()-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
              count=nums.size()-(i+1);
            }
            if(count>=k) fincount++;
        }
        return fincount;


    }
};