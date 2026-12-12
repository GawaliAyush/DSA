class Solution {
public:
    bool checkPerfectNumber(int num) {
        long long sum=0;
       int n=num/2;
        for(int i=1;i<=n;i++){
            if(num%i==0){
                sum+=i;
            }
        }
        if(sum==num)return true;
        else return false;
        
    }
};