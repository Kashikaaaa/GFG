class Solution {
  public:
    int help(int l){
        if(l%4==1){
            return 1;
        }
        else if(l%4==2){
            return l+1;
        }
        else if(l%4==3){
            return 0;
        }
        else{
            return l;
        }
    }
    int findXOR(int l, int r) {
        // code here
        int a =help(l-1);
        int b= help(r);
        return a^b;
    }
};