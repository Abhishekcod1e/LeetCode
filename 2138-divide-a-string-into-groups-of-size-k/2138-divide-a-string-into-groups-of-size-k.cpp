class Solution {
public:
    vector<string> divideString(string s, int k, char fill) {
        vector<string> ko;
        string temp="";
        for(char c: s){
            temp.push_back(c);
            if(temp.size()==k){
                ko.push_back(temp);
                temp="";
            }
            
        }
        while(temp.size()>0 & temp.size()!=k){
            temp.push_back(fill);
        }
        if(temp.size()>0){
            ko.push_back(temp);

        }
        return ko;
        
    }
};