class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int>mpp;
        for(char ch:s){
            mpp[ch]++;
        }
        vector<int>arr;
        for(auto it:mpp){
            arr.push_back(it.second);
        }
        sort(arr.begin(),arr.end());
        int d=mpp.size()-k;
        if(d<=0)        return 0;
        int ans=0;
        for(int i=0;i<d;i++){
            ans+=arr[i];
        }
        return ans;
    }
};