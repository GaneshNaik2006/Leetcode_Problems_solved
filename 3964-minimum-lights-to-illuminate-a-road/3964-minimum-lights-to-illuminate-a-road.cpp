class Solution{
public:
    int minLights(vector<int>& lights){
        int n=lights.size();
        vector<int> diff(n+1,0);

        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);

                diff[l]++;
                diff[r+1]--;
            }
        }

        int cnt=0,ans=0;

        for(int i=0;i<n;i++){
            cnt+=diff[i];
            diff[i]=cnt;
        }

        for(int i=0;i<n;){
            if(diff[i]>0){
                i++;
            }
            else{
                ans++;
                i+=3;
            }
        }

        return ans;
    }
};