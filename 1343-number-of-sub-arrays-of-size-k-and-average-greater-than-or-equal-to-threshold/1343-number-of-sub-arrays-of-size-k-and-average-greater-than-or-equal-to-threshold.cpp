class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int l=0,r=0,cnt=0,sum=0,max_cnt=INT_MIN;
        while(r<arr.size()){
            sum+=arr[r];
            if((r-l+1)>k){
                sum-=arr[l];
                l++;
            }
            if(r-l+1==k && (sum/k)>=threshold){
                cnt++;
            }
            max_cnt=max(max_cnt,cnt);
            r++;
        }
        return max_cnt;
    }
};