class Solution {
public:
    int minLights(vector<int>& lights) {
      int n=lights.size();
      for(int i=0;i<n;i++){
         if(lights[i]>0) lights[i]++;
      }
      for(int i=1;i<n;i++){
          lights[i]=max(lights[i-1]-1,lights[i]);
      }
      for(int i=n-2;i>=0;i--){
        lights[i]=max(lights[i+1]-1,lights[i]);
      }
      int ans=0;
      for(int i=0;i<n;i++){
        int cont=0;
        while(i<n && lights[i]==0){
            i++;
            cont++;
        }
        ans+=((cont+2)/3);
      }
      return ans;
    }
};