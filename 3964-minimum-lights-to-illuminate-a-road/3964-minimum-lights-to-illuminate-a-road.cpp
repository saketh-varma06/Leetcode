class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> vis(n, 0);
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                vis[left]++;
                if(right + 1 < n)
                    vis[right + 1]--;
            }
        }
        int ans = 0, sum = 0, cnt = 0;
        for(int i = 0; i < n; i++) {
            sum += vis[i];
            if(sum == 0) {
                cnt++;
            }
            else {
                ans += (cnt + 2) / 3;
                cnt = 0;
            }
        }
        ans += (cnt + 2) / 3;
        return ans;
    }
};