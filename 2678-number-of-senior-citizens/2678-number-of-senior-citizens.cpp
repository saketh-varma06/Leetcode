class Solution {
public:
    int countSeniors(vector<string>& details) {
        int cnt=0;
        for(auto ch : details){
            if(stoi(ch.substr(11,2))>60){
                cnt++;
            }
        }
        return cnt;
    }
};