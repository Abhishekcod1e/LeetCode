class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        using ll=long long;
        vector<string> h;
        if (nums.size()==0) return h;
        if (nums.size()==1){
            string g=to_string(nums[0]);
            h.push_back(g);
            return h;
        }
        int min=nums[0];
        int max=nums[0];
        for(long long i=0;i<nums.size()-1;i++){
            if(ll(nums[i+1])==ll(nums[i])+1){
                max=nums[i+1];
                if(i==nums.size()-2){
                    string k="";
                    k+=to_string(min)+"->"+to_string(max);
                    h.push_back(k);
                    
                }
            }
            else if(ll(nums[i+1])!=ll(nums[i])+1 ){
                if(min!=max){
                string k="";
                k+=to_string(min)+"->"+to_string(max);
                h.push_back(k);
               }
               else{
                string l="";
                l+=to_string(nums[i]);
                h.push_back(l);
              }
              if(i==nums.size()-2){
                string l="";
                l+=to_string(nums[i+1]);
                h.push_back(l);

              }
               min=nums[i+1];
               max=nums[i+1];
            }
        }

        return h;
        
    }
};