class Solution {
public:
void findprimes(vector<bool>&is_prime,int n){
is_prime[0] = is_prime[1] = false;
for (int i = 2; i * i <= n; i++) {
    if (is_prime[i]) {
        for (int j = i * i; j <= n; j += i)
            is_prime[j] = false;
    }
}
}
int func(vector<vector<int>>&dp,vector<int>&nums,vector<bool>&primes,int ind,int prev){
        if(ind<0){
            return 0;
        }
        int take=0;
        if(dp[ind][prev+1]!=-1) return dp[ind][prev+1];
        if(prev==-1 || primes[abs(nums[prev]-nums[ind])]){
            take=1+func(dp,nums,primes,ind-1,ind);
        }
        int nottake=0+func(dp,nums,primes,ind-1,prev);
        return dp[ind][prev+1]=max(take,nottake);
}
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size()-1;
       int mx = *max_element(nums.begin(), nums.end());
int mn = *min_element(nums.begin(), nums.end());

int limit = mx - mn;

vector<bool> is_prime(limit + 1, true);

if(limit >= 0) is_prime[0] = false;
if(limit >= 1) is_prime[1] = false;
findprimes(is_prime, limit);
         vector<vector<int>>dp(n+1,vector<int>(n+2,-1));
        return func(dp,nums,is_prime,n,-1);
    }
};