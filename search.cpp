class Solution {
public:
    int search(vector<int>& nums, int target) {
        int st = 0, end = nums.size()-1;
        while(st <= end){
            int mid = st+(end-st)/2;
            if(target == nums[mid]){
                return mid;
            }
            else if(nums[st] <= nums[mid]){ //check if left half is sorted 
                if(nums[st] <= target && target <= nums[mid]){
                    end = mid -1; //search in left half
                }
                else{
                    st = mid + 1; //search in right half
                }
            }
            else{
               if(nums[mid] <= target && target <= nums[end]){
                    st = mid + 1;//search in right half
                }
                else{
                    end = mid - 1;//search in left half
                } 
            }
        }
        return -1;
    }
};
