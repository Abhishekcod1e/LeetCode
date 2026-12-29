class Solution {
public:
    bool validPalindrome(string s) {
        int left=0;
        int right=s.size()-1;
        int ans1=0;
        int ans2=0;
        while(left<right){
            if(s[left]!=s[right] ){
                int l1=left+1;
                int r1=right;
                while(l1<r1){
                    if(s[l1]!=s[r1]) {ans1=1;
                    break;}
                    l1++;
                    r1--;

                }
                int l2=left;
                int r2=right-1;
                while(l2<r2){
                    if(s[l2]!=s[r2]) {ans2=1;
                    break;}
                    l2++;
                    r2--;

                }
                break;
            }
            right--;
            left++;
        }
        if(!(ans1 && ans2)) return true;
        return false;
                    
    }


};