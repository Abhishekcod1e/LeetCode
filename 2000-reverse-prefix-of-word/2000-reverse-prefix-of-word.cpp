class Solution {
public:
    string reversePrefix(string word, char ch) {
        string rev="";
        for(int i=0;i<word.size();i++){
            rev+=word[i];
            if(word[i]==ch){
              break;
            }
        }
        if(rev==word && word[word.size()-1]!=ch)return word;
         int index=rev.size()-1;
        for(int j=0;j<word.size();j++){
            word[j]=rev[index];
            index--;
            if(index==-1){
                break;
            }
        }
        return word;
        
    }
};