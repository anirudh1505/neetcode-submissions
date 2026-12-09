class Solution {
public:
    bool isPalindrome(string s) {
        stack<char>st;
        string p;
        for(unsigned char c:s){
            if(isalnum(c)){
                p+=static_cast<char>(tolower(c));
            }
        }
        for(unsigned char c:p){
            st.push(c);
        }
        string a;
        while(!st.empty()){
            char x=st.top();
            a+=x;
            st.pop();
        }
        if(a==p) return true;
        else return false;
    }
};
