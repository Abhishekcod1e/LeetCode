class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max=0;
        long long maxind=0;
        long long smax=0;
        long long smaxind=0;
        long long product=1;
        for(int i=0;i<nums.size();i++){
            if(max<=(long long )abs(nums[i])){
                max=(long long )abs(nums[i]);
                maxind=i;
            }
        }
        for(int i=0;i<nums.size();i++){
            if(smax<=(long long )abs(nums[i]) && i!=maxind){
                smax=(long long )abs(nums[i]);
                smaxind=i;
            }
        }
        product=(long long )nums[maxind]*(long long)nums[smaxind];

        if(product>=0){
            if(product==0){
                return 0;
            }
            product*=100000LL;
        }
        else{
            product*=-100000LL;
        }
        return product;
    }
};


    