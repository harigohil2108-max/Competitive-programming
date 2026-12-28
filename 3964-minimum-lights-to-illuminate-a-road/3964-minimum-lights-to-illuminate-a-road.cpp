class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                diff[l]++;
                diff[r + 1]--;
            }
        }
        vector<int> cov(n);
        int cur = 0;
        for (int i = 0; i < n; i++) {
            cur += diff[i];
            cov[i] = cur > 0;
        }
        int ans = 0;
        for (int i = 0; i < n; ) {
            if (cov[i]) { i++; continue; }
            ans++;          // bulb at i+1 covers i, i+1, i+2
            i += 3;
        }
        return ans;
    }
};