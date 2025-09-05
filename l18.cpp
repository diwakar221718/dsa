// rotated array
#include<iostream>
#include<vector>
using namespace std;

int search(vector<int>& nums, int target) {
        int st=0,end=nums.size()-1;
        while(st<=end){
            int mid=st+(end-st)/2;
            if (nums[mid]==target){
                return mid;
            }
            // check for left sorted or right
            if(nums[st]<=nums[mid]){
                // if left sorted
                if(nums[st]<=target && target<=nums[mid]){
                    end=mid-1;
                }
                else{
                    st=mid+1;
                }
            }//if right sorted
            else{
                if(nums[mid]<=target && target<=nums[end]){
                    st=mid+1;
                }
                else{
                    end=mid-1;
                }
            }
        }
        return -1;
}
int main(){
    vector<int>arr={3,4,5,6,7,0,1,2};
    int tar=0;
    cout<<search(arr,tar);
    return 0;
}