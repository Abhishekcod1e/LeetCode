class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string k="";
        for(int i=0;i<words.size();i++){
            if(s==k){
                return true;
            }
            else{
                if (k.size()>s.size()){
                    return false;
                }
                k+=words[i];
            }

        }
        if(s==k)return true;
        return false;
        
    }
};