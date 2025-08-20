// User function Template for C++
class Solution {
  public:
    bool armstrongNumber(int n) {
        // code here
        long long int dup = n;
        long long int sum = 0;
        while(n>0){
            long long int digit = n%10;
            sum = sum + (digit * digit * digit);
            n = n/10;
        }
        if(sum == dup){
            return true;
        }
        return false;
    }
};