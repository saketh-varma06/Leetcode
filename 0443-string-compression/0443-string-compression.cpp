class Solution {
public:
    int compress(vector<char>& chars) {
        int cnt=1,i=1;
        while(i<chars.size()){
            if(chars[i]==chars[i-1]){
                cnt++;
                chars.erase(chars.begin()+i);
            }
            else{
                if(cnt>1){
                    for(auto j : to_string(cnt)){
                        chars.insert(chars.begin()+i,j);
                        i++;
                    }
                }
                cnt=1;
                i++;
            }
        }
        if(cnt>1){
            for(auto j : to_string(cnt)){
                chars.push_back(j);
            }
        }
        return chars.size();
    }
};