class Solution {
public:
    bool isPalindrome(int x) {
    long long num=0;
    int orignal=x;

    
    while(x>0){
        int rev=x%10;
        x=x/10;
        num=(num*10)+rev;
    }
    
        return orignal==num;
    }
};