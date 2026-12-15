class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int>mp;
        for(char x:s1){
            mp[x]++;
        }
        int need=mp.size();
        for(int i=0;i<s2.size();i++){
            int cur=0;
            unordered_map<char,int>count;
            for(int j=i;j<s2.size();j++){
                
                count[s2[j]]++;
                char c=s2[j];
                if(mp[c]<count[c]) break;
                if(mp[c]==count[c]) cur++;
                if(cur==need) return true;
            }
        }
        return false;
    }
};
