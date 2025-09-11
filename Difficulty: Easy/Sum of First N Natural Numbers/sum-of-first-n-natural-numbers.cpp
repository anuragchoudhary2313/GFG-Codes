class Solution {
  public:
    int sumOfNaturals(int n) {
        // code here
         if(n==0){
            return 0;
        }
        int sum = n + sumOfNaturals(n-1);
        return sum;
       
    }
};