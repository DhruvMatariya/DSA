class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int maxi=1;
        vector<int>pref(n,0);
        vector<int>suff(n,0);
        pref[0]=1;
        suff[n-1]=1;
        for(int i=1;i<n;i++){
            pref[i]=pref[i-1];
            if(nums[i]>=nums[i-1]) pref[i]+=1;
            else pref[i]=1;
            maxi=max(maxi,pref[i]);
        }
        for(int i=n-2;i>=0;i--){
            suff[i]=suff[i+1];
            if(nums[i]<=nums[i+1]) suff[i]+=1;
            else suff[i]=1;
            maxi=max(maxi,suff[i]);
        }
         if(n > 1) {
            maxi = max(maxi, suff[1] + 1);
            maxi = max(maxi, pref[n-2] + 1);
        }
        for(int i=1;i<n-1;i++){
            if(nums[i-1]<=nums[i+1]){
                maxi=max(maxi,pref[i-1]+suff[i+1]+1);
            }
           else maxi=max(maxi,max(pref[i-1]+1,suff[i+1]+1));
        }
        return maxi;
    }
};