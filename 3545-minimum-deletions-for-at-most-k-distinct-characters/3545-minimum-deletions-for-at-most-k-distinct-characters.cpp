class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> mpp;
        for(int i=0;i<s.size();i++){
            auto it=mpp.find(s[i]);
            if(it==mpp.end()){
                mpp[s[i]]=1;
            }
            else{
                mpp[s[i]]+=1;
            }  
        }
        vector<int> list;
        for(auto & j: mpp){
            list.push_back(j.second);
        }
        int count=list.size();
        sort(list.begin(),list.end());
        int del=0;
        if(count==k) return del;
        if(count>k){
            for(int i=0;i<list.size();i++){
                del+=list[i];
                count--;
                if(count==k)return del;
            }
        }
        return del;

        }
        

};