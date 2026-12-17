class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> L(n, 1), R(n, 1);

        // L[i]: longest arithmetic run ending at i (no changes)
        for(int i = 1; i<n; i++){
            if(i >= 2 && nums[i] - nums[i-1] == nums[i-1] - nums[i-2]){
                L[i] = L[i-1] + 1;
            }
            else{
                L[i] = 2;
            }
        }

        // R[i]: longest arithmetic run starting at i (no changes)
        for(int i = n - 2; i>=0; i--){
            if(i + 2 < n && nums[i+1] - nums[i] == nums[i+2] - nums[i+1]){
                R[i] = R[i+1] + 1;
            }
            else{
                R[i] = 2;
            }
        }

        int ans = 0;
        for(int i = 0; i<n; i++){
            ans = max(ans, L[i]);                    // no change at all
        }

        // try changing nums[i]
        for(int i = 0; i<n; i++){
            if(i > 0){
                ans = max(ans, L[i-1] + 1);          // new nums[i] extends the left run
            }
            if(i < n - 1){
                ans = max(ans, R[i+1] + 1);          // new nums[i] extends the right run
            }
            if(i > 0 && i < n - 1){
                int a = nums[i-1];
                int b = nums[i+1];

                if((b - a) % 2 == 0){                // the new value must be an integer: (a + b) / 2
                    int d = (b - a) / 2;
                    int left = 1;
                    int right = 1;

                    if(i >= 2 && nums[i-1] - nums[i-2] == d){
                        left = L[i-1];               // left run already has difference d
                    }
                    if(i + 2 < n && nums[i+2] - nums[i+1] == d){
                        right = R[i+1];              // right run already has difference d
                    }

                    ans = max(ans, left + 1 + right);   // bridge both sides through nums[i]
                }
            }
        }

        return ans;
    }
};