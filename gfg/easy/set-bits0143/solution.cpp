class Solution {
  public:
    int setBits(int n) {
        // Code here
        int count =0 ;
        while(n!=1){
            if(n%2==1){
                count++;
            }
            n=n/2;
        }
        count+=1;
        return count;
    }
};