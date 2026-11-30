class Solution {
  public:
    int factorial(int n) {
        // code here
        int count=1;
        for(int i=1; i<=n; i++){
            count = count*i;
        }
        return count;
    }
};