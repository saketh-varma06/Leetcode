class Solution {
public:
    int secondHighest(string s) {
        int ans=-1,second=-1;
        for(auto ch:s){
            if(isdigit(ch)){
                if(ch-'0'>second){
                    ans=second;
                    second=max(second,ch-'0');
                }
                if(ch-'0'<second){
                    ans=max(ans,ch-'0');
                }
            }
        }
        return ans;
    }
};