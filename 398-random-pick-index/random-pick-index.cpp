class Solution {
public:
    int n;
    vector<int>arr;
    Solution(vector<int>& nums) {
    
        n = nums.size();
        arr = nums;
    }
    
    int pick(int target) {
        int ans = 0;
        int cnt = 0;
        for(int i=0; i<n; ++i){
            if(arr[i] == target){
                cnt++;
                if(rand()%cnt == 0){
                    ans = i;
                }
              
            }
        }
        return ans;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(nums);
 * int param_1 = obj->pick(target);
 */