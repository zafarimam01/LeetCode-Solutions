class Solution {
public:
    int n;
    vector<int>arr;
    Solution(vector<int>& nums) {
    
        n = nums.size();
        for(int i=0;i<n;i++){
            arr.push_back(nums[i]);
        }
    }
    
    int pick(int target) {
        int ans = 0;
        int cnt = 1;
        for(int i=0; i<n; ++i){
            if(arr[i] == target){
                if(rand()%cnt == 0){
                    ans = i;
                }
                cnt++;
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