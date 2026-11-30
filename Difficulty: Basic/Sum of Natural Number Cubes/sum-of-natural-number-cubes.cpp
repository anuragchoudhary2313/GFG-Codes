class Solution {
  public:
    int sumOfSeries(int n) {
        // code here
        int count=0;
        for(int i=1; i<=n; i++){
            count = count + (i*i*i);
        }
        return count;
    }
};