class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        // code here
        int n = arr.size();
        sort(arr.begin(),arr.end());
        int maxi =arr[n-1];
        for(int i =n-1;i>=0;i--){
            if(arr[i]==maxi){
                continue;
            }
            else{
                maxi =arr[i];
                return maxi;
            }
        }
        return -1;
    }
};