//快慢指针

//常规解法
void moveZeros(int* nums,int numSize){
    int slow,fast = 0;
    for(fast = 0;fast<numSize;fast++){
        while(nums[fast]!=0){
            nums[slow] = nums[fast];
            slow++;
        }
    }
    for(int i=slow;i<numSize;i++){
          nums[i] = 0;
    }
}




//进阶解法2
void moveZeroes(int* nums, int numsSize) {
    int slow,fast = 0;
    for(fast = 0;fast<numsSize;fast++){
        if(nums[fast] != 0){
            if(slow != fast){
                nums[slow] = nums[fast];
                nums[fast] = 0 ;
            }
            slow++;
        }
    }
}