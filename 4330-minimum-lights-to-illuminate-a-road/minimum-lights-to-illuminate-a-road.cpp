class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n+1);

        for(int i=0; i<n; i++){
            if(lights[i]>0){
            int st=max(0,i-lights[i]);
            int en=min(n-1,i+lights[i]);
            
            diff[st]++;
            diff[en+1]--;
            }
        }

        // calculating prefix sum for the diff array
        for(int i=1; i<n; i++){
            diff[i]+=diff[i-1];
        }

        int res=0;
        int i=0;
        while(i<n){
            if(diff[i]>0){
                i++;
            }
            else{
                res++;
                i+=3;
            }
        }
        return res;
    }
};