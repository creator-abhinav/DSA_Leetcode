class Solution {
    
public:
    int binarysearch(vector<int>& arr , int s ,int e , int key){
        int n = arr.size();
        int start = s , end = e;
        int mid = start + (end-start)/2;

        while(start<=end){
            if (arr[mid] == key){
                return mid;
            }

            else if(key>arr[mid]){
                start = mid+1;
            }

            else if (key<arr[mid]){
                end = mid-1;
            }
            mid = start + (end-start)/2;
        }
        return -1;

    }

    int pivotindex(vector<int>& arr){
        int n = arr.size();
        int start = 0 , end = n-1;
        int mid = start + (end-start)/2;
        while (start<end){
            if(arr[mid]>=arr[0]){
                start = mid+1;
            }
            else{
                end = mid;
            }
            mid = start + (end-start)/2;
        }
    return end;
    }


    int search(vector<int>& nums, int target) {
        int pivot = pivotindex(nums);

        if(nums[0] <= nums[(nums.size())-1]) {
            return binarysearch(nums, 0, nums.size()-1, target);
        }
        if (target>=nums[0] && target>nums[pivot]){
            return binarysearch( nums , 0 , pivot-1 , target);
        }
        else{
            return binarysearch(nums , pivot , nums.size()-1 , target);
        }
    }
};