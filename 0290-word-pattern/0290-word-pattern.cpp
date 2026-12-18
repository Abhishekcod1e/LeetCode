class Solution {
public:
    bool wordPattern(string pattern, string s) {
         unordered_map<char,string> tablekv;
         unordered_map<string,char> tablevk;
         vector<string> splits;
         string k;
         stringstream j(s);
         while(j >> k ){
            splits.push_back(k);
         }
        if (pattern.size() != splits.size()) {
                  return false;
          }
         for(int i=0;i<pattern.size();i++){
            auto chk=tablekv.find(pattern[i]);
            auto it=tablevk.find(splits[i]);
            if(chk==tablekv.end() && it==tablevk.end()){
                tablekv[pattern[i]]=splits[i];
                tablevk[splits[i]]=pattern[i];
            }
            else if(chk==tablekv.end() || it==tablevk.end()){
                return false;
            }
            else if(chk->second!=splits[i] || it->second!=pattern[i]){
                return false;
               }
         }
         return true;
        
    }
};