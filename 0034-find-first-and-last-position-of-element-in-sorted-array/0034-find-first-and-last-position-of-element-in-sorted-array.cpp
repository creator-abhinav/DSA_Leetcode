class Solution {
public:
    int firstposition(vector<int>& nums, int target){
        int start = 0 , end = (nums.size()-1);
        int mid = start + (end-start)/2 , first = -1;
        while(start<=end){
            if (nums[mid]==target){
                first = mid;
                end = mid-1;
            }

            else if(nums[mid]>target){
                end = mid-1;
            }
            else{
                start = mid+1;
            }
            mid = start + (end-start)/2;
        }
        return first;
    }
    int lastposition(vector<int>& nums, int target){
        int start = 0 , end = (nums.size()-1);
        int mid = start + (end-start)/2 , last = -1;
        while(start<=end){
            if (nums[mid]==target){
                start = mid + 1;
                last = mid;
            }

            else if(nums[mid]>target){
                end = mid-1;
            }
            else{
                start = mid+1;
            }
            mid = start + (end-start)/2;
        }
        return last;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = firstposition(nums,  target);
        int last = lastposition(nums,  target);
        return {first , last};
    }
};