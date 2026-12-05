class Solution {
  public:
    int divide(int a, int b) {
        // code here
        if(a==b){
            return 1;
        }
         int sign =1;
         if(a<=0 && b>0){
             sign =-1;
         }
         if(a>0 && b<0){
             sign =-1;
         }
         int c = abs(a);
         int d = abs(b);
         int ans= 0;
         while(c>=d){
             int cnt =0;
             while(c>=(d<<(cnt+1))){
                 cnt++;
                 
             }
             ans+=(1<<cnt);
             c =c-(d*(1<<cnt));
             
         }
         if(sign == 1 && ans >= (1LL << 31))
             return INT_MAX;

         if(sign == -1 && ans >= (1LL << 31))
             return INT_MIN;
         return sign*ans;
    }
};