class Solution {
public:
    string replaceDigits(string s) {
        if(s.size()<=1) return s;
        for(int i=0;i<s.size()-1;i+=2){
            int k=s[i+1]-'0';
            k=int(s[i])+k;
            s[i+1]=char(k);
            
        }
        return s;
        
    }
};