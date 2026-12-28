class Solution {
public:
    long long minCost(vector<int>& nums) {
        long long cost=0;
        int n=nums.size();
        cost=nums[0]+nums[n-1];
        sort(nums.begin()+1,nums.end()-1);
        for(int i=1;i<n-1;i+=2){
           if((i+1<n-1) && ((nums[i]+nums[i+1])<0)){
            cout<<nums[i]+nums[i+1]<<endl;
            cost+=(nums[i]+nums[i+1]);
           }
        }
        return cost;
    }
};