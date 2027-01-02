class Solution {
public:
    int secondHighest(string s) {
        int max=-1;
        for(int i=0;i<s.size();i++){
            int l=s[i]-'0';
            if(l>10) continue;
            if(l>max){
                max=l;
            }
        }
        int smax=-1;
        for(int i=0;i<s.size();i++){
            int k=s[i]-'0';
            if(k>10) continue;
            if(k>smax && k!=max){
                smax=k;
            }
        }
        return smax;
    }
};