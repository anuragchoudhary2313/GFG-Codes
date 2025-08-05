class Solution {
  public:
    // Function to count the number of digits in n that evenly divide n
    int evenlyDivides(int n) {
        int count =0;
        int ans = n;
        while(n>0){
            int digit = n % 10;
            n = n/10;
            if(digit != 0){
            if(ans % digit == 0){
                count++;
            }
            }
        }
        return count;
        
    }
};