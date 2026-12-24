class Solution {
public:
    string triangleType(vector<int>& nums) {
            int max=nums[0];
            int maxind=0;
            for(int i=0;i<nums.size();i++){
                if(max<nums[i]){
                    max=nums[i];
                    maxind=i;
                } 
            }
            int total=0;
            for(int i=0;i<nums.size();i++){
                if(i==maxind)continue;
                total+=nums[i];
            }
            if(max>=total) return "none";
            if(nums[0]!=nums[1] && nums[1]!=nums[2] && nums[0]!=nums[2]){
                return "scalene";
            }
            else if((nums[0]==nums[1] && nums[1]==nums[2])){
                return "equilateral";
            }
            else{
                return "isosceles";
            }
        }
        
    
};