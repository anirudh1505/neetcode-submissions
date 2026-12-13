
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> seen;
        int l=0, r=0, c=0;

        while(r<s.size()){

            while(seen.count(s[r])){
                seen[s[l]]--;

                if(seen[s[l]] == 0)
                    seen.erase(s[l]);

                l++;
            }

            seen[s[r]]++;

            c=max(c,r-l+1);
            r++;
        }

        return c;
    }
};
