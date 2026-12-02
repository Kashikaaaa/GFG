class Solution {
  public:
    int binaryToDecimal(string& b) {
        // code here
        int sum =0;
        int n =b.size();
        for(int i =0;i<b.size();i++){
            if(b[i]=='1'){
                sum+=pow(2, n-i-1);;
            }
        }
        return sum;
    }
};