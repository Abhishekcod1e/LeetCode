class Solution {
public:
    long long prod(vector<int>& t){
        long long p=1;
        for(int i=0;i<t.size();i++){
            if(p>LLONG_MAX/t[i]) return LLONG_MAX;
            p*=t[i];
        }
        return p;
    }
    int gcd1(vector<int>& g){
        if(g.size()==1) return g[0];
        int res=g[0];
        for(int i=0;i<g.size()-1;i++){
            int t=(gcd(g[i],g[i+1]));
            res=gcd(res,t);
        }
        return res;
    }
    int lcm1(vector<int>& t){
        if(t.size()==1) return t[0];
        int res=t[0];
        for(int i=1;i<t.size();i++){
            res=(res/gcd(res,t[i]))*t[i];
        }
        return res;

    }
    int maxLength(vector<int>& nums) {
        using ll=long long;
        vector<vector<int>> j;
        int max1=0;
        for(int i=0;i<nums.size();i++){
            vector<int> temp;
            for(int j=i;j<nums.size();j++){
                temp.push_back(nums[j]);
                if(prod(temp)==ll(lcm1(temp))*ll(gcd1(temp))){
                    max1=max((int)temp.size(),max1);

                }

            }
        }
        return max1;
        
    }
};