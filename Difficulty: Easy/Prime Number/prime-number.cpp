class Solution {
  public:
    bool isPrime(int n) {
        // code here
        if (n <= 1) {
            return false;
        }
        int count  = 0;
        for(int i = 1; i<= sqrt(n); i++){
            if(n%i == 0 ){
                count++;
                if((n/i) != i){
                    count++;
                }
            }
        }
        if(count==2){
            return true;
        }
        return false;
    }
};
