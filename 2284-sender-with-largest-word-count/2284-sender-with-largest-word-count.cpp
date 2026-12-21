class Solution {
public:
    string largestWordCount(vector<string>& messages, vector<string>& senders) {
        int count=0;
        map<string,int> d;
        for(int i=0;i<messages.size();i++){
            count=0;
            stringstream gg(messages[i]);
            string m="";
            while(gg >> m) count++;
            auto it=d.find(senders[i]);
            if(it!=d.end()){
              d[senders[i]]+=count;
            }
            else{
                d[senders[i]]=count;
            }
        }
        int max=0;
        string ma="";
        for(auto& f:d){
            if(f.second>max ||(max==f.second && f.first>ma)){
                max=f.second;
                ma=f.first;
            }
        }
        return ma;
    }

};