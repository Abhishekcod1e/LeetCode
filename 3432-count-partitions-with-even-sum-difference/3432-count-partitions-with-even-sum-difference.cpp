class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int total=0;
        int count=0;
        int lsum=0;
        int rsum=0;
        for(int i=0;i<nums.size();i++)total+=nums[i];
        for(int i=0;i<nums.size()-1;i++){
            lsum+=nums[i];
            rsum=total-lsum;
            int difference=rsum-lsum;
            if(difference%2==0) count++;
        }
        return count;
        
    }
};