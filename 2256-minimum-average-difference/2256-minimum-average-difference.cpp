class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        if(nums.size()==1) return 0;
        long long min=INT_MAX;
        long long lsum=0;
        long long n=nums.size();
        long long rsum=0;
        long long lcount=0;
        long long minindex=0;
        long long total=0;
        for(int i=0;i<nums.size();i++)total+=nums[i];
        for(long long i=0;i<nums.size();i++){
            lcount=i+1;
            lsum+=nums[i];
            rsum=total-lsum;;
            long long average=0;
            if(i==nums.size()-1){
                 average=abs(abs(lsum/lcount)-(abs(rsum/(n-lcount+1))));

            }
            else{
                average=abs(abs(lsum/lcount)-(abs(rsum/(n-lcount))));
            }
            if(average<min){
                min=average;
                minindex=i;
            }
        }
        return minindex;

        
    }
};