class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size())return false;
        unordered_map<char,int>mp;
        for(char x:s1){
            mp[x]++;
        }
        for(int i=0;i<=s2.size()-s1.size();i++){
            unordered_map<char,int>count;
            for(int j=0;j<s1.size();j++){
                count[s2[i+j]]++;
            }
            if(mp==count) return true;
        }
        return false;
    }
};
