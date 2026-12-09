class Solution {
public:
    bool isPalindrome(string s) {
        int l=0;
        
        int x=0;
        string p;
        for(char c:s){
            if(isalnum(c)){
                p+=(tolower(c));
            }
        }
        int r=p.size()-1;
        while(l < r){
            if(p[l]==p[r]){
                l++;
                r--;
                x++;
            } 
            else {
                return false;
            }
        }
        return true;
    }
};
