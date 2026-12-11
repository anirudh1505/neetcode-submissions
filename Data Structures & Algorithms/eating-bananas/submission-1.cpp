class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int m=*max_element(piles.begin(), piles.end());
        int l=1,r=m;
        int k=m;
        while(l<=r){
            int mid=(l+r)/2;
            long long t=0;
            for(int x:piles){
                t+=((long long)x+mid-1)/mid;
            }
            if(t>h) l=mid+1;
            else{
                k=mid;
                r=mid-1;}
        }
        return k;
    }
};
