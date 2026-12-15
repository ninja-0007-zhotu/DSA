#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    int findfirstoccurence(vector<int>& nums, int target) {
        int start = 0, end = nums.size()-1;
        int first = -1;

        while(start <= end){
            int mid = start + (end-start)/2;

            if(nums[mid] == target){
                first = mid;
                end = mid - 1;   // move left
            }
            else if(nums[mid] < target){
                start = mid + 1;
            }
            else{
                end = mid - 1;
            }
        }
        return first;
    }

    int findlastoccurence(vector<int>& nums, int target) {
        int start = 0, end = nums.size()-1;
        int last = -1;

        while(start <= end){
            int mid = start + (end-start)/2;

            if(nums[mid] == target){
                last = mid;
                start = mid + 1;  // move right
            }
            else if(nums[mid] < target){
                start = mid + 1;
            }
            else{
                end = mid - 1;
            }
        }
        return last;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        int first = findfirstoccurence(nums,target);
        int last  = findlastoccurence(nums,target);
        return {first,last};
    }
};