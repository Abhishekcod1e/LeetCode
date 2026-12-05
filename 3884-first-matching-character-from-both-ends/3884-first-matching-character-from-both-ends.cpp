class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0;
        int j=s.size()-1;
        int min=1000;
        while(i<=j){
            if(s[i] == s[j ]){
                if(i<min){
                    min=i;

                }
            }
            i++;
            j--;

        }
        if(min==1000) return -1;
        return min;
    }
};