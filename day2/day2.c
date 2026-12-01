//滑动窗口+标记数组
int lengthOfLongestSubstring(char* s) {
    int seen[128] = {0};  // 记录当前窗口内各字符是否出现（0 或 1）
    int left = 0;
    int ans = 0;

    for (int right = 0; s[right] != '\0'; right++) {
        unsigned char c = s[right];
        // 遇到重复字符，不断将左边界字符移出窗口
        while (seen[c]) {
            seen[(unsigned char)s[left]] = 0;
            left++;
        }
        seen[c] = 1;

        int len = right - left + 1;
        if (len > ans) {
            ans = len;
        }
    }
    return ans;
}
//滑动窗口+记下标直接跳跃

#include<string.h>
int lengthOfLongestSubstring(char* s) {
    int result1,result = 0;
    int exist[128] = -1;
    int left = 0;
    for(int right = 0;right !='\0'; right++ ){
        unsigned char c = s[right];
        if(exist[c]>=left){
           // exist[(unsigned char)s[left]] = -1;
            left = right + 1;
        }
        exist[s[right]] = right ; 
        result1 = right - left + 1;
        if(result1>result){
            result = result1;
        }
    }
    return result;
}