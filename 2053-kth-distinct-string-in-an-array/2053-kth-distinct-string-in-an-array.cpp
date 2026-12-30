class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string ans="";
        unordered_map<string,int>freq;
        for(int i=0;i<arr.size();i++){
            freq[arr[i]]++;
        }
        int cnt=0;
        for(int i=0;i<arr.size();i++){
            if(freq.find(arr[i])!=freq.end()){
                if(freq[arr[i]]==1){
                    cnt++;
                    if(cnt==k){
                        ans=arr[i];
                    }
                }
            }
        }
        return ans;
    }
};