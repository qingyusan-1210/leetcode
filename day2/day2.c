#include<string.h>
int lengthOfLongestSubstring(char* s) {
    int result1,result = 0;
    int exist[128] = -1;
    int left = 0;
    for(int right = 0;right < strlen(s) ; right++ ){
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