class Solution {
  public:
    vector<string> powerSet(string s) {
        // code here
        int subset = 1<<s.size();
        vector<string> ans;
        for(int num =0;num<subset;num++){
            string list ="";
            for(int i =0;i<s.size();i++){
                if(num & (1<<i)){
                    list.push_back(s[i]);
                }
            }
            ans.push_back(list);
        }
        return ans;
    }
};
