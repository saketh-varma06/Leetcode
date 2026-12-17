class Solution {
public:
    string reversePrefix(string word, char ch) {
        stack<char>st;
        int idx=-1;
        bool flag=false;
        for(char i:word){
            st.push(i);
            idx++;
            if(st.top()==ch){
                flag=true;
                break;
            }
        }
        if(!flag)       return word;
        for(int i=0;i<=idx;i++){
            word[i]=st.top();
            st.pop();
        }
        return word;
    }
};