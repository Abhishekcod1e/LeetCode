class Solution {
public:
    bool checkString(string s) {
        if(s.size()<=1)return true;
        int c=1000;
        for(int i=0;i<s.size();i++){
            if(s[i]=='b'){
                c=i;
                break;

            }
        }
        if(c>100) return true;
        for(int i=c+1;i<s.size();i++){
            if(s[i]=='a'){
                return false;
            }
        }
        return true;
        
    }
};