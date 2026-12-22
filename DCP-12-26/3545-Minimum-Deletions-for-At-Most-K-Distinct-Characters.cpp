class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>mpp(26,0);
        int n=s.size();
        for(int i=0;i<n;i++) mpp[s[i]-'a']++;
        if(k>=mpp.size()) return 0;
        else{
            sort(mpp.begin(),mpp.end());
            int y=mpp.size()-k;
            int cnt=0;
            for(auto it: mpp){
                y--;
                cnt+=it;
                if(y==0) break;
            }
            return cnt;
        }
    }
};