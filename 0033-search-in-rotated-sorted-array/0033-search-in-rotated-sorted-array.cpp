class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low = 0,high = nums.size()-1;
        while(low<high) {
            int mid = low + (high - low)/2;
            if(nums[mid] == nums[high]) {
                low = mid;
                break;
            }
            else if(nums[mid] > nums[high]) low = mid+1;
            else if(nums[mid]<nums[high]) high = mid;
        }
        int shigh = max(0,low-1);
        high = nums.size()-1;
        if(target >= nums[low] && target <=nums[high]) {
            while(low<=high) {
                int mid = low + (high - low) / 2;
                if(nums[mid]==target) return mid;
                else if(nums[mid]<target) low = mid+1;
                else high = mid-1;
            }
        }
        else {
            int slow=0;
            while(slow<=shigh) {
                int mid = slow + (shigh - slow)/2;
                if(nums[mid]==target) return mid;
                else if(nums[mid]<target) slow = mid+1;
                else shigh = mid-1;
            }
        }
        return -1;
    }
};