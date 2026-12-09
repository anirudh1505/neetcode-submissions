class Solution {
public:
    bool isPalindrome(string s) {
        stack<char>st;
        string p;
        for(char c:s){
            if(isalnum(c)){
                p+=(tolower(c));
            }
        }
        string a={};
        for(int i=p.size()-1;i>=0;i--){
            a+=p[i];
        }
        if(a==p) return true;
        else return false;
    }
};
