class Solution {
  public:
    int minPlatform(vector<int>& arr, vector<int>& dep) {
        // code here
        sort(dep.begin(),dep.end());
        sort(arr.begin(),arr.end());
        int i= 0;
        int j =0;
        int cnt =0;
        int maxi =0;
        while(i<arr.size()){
            if(arr[i]<=dep[j]){
                cnt++;
                i++;
            }
            else{
                cnt--;
                j++;
            }
            maxi = max(maxi,cnt);
        }
        return maxi;
    }
};
