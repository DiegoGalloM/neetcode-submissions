class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int l = -1;
        int r = nums.size(); // r >= n
        while(r - l > 1){
            int mid = l + (r-l) / 2;
            if(nums[mid] < target){
                l = mid;
            }
            else{
                r = mid;
            }
        }
        if(r < n && nums[r] == target){
            return r;
        }
        else{
            return -1;
        }
    }
};
