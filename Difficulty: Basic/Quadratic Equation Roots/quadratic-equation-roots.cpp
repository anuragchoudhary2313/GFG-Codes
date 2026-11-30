class Solution {
  public:
    vector<int> quadraticRoots(int a, int b, int c) {
        // code here
        double D = (double)b*b-4*a*c;
        
        if(D< 0){
            return {-1};
        }
        double sqrtD = sqrt(D);
        int root1 = floor((-b+sqrtD)/(2*a));
         int root2 = floor((-b-sqrtD)/(2*a));
         return {max(root1,root2),min(root1,root2)};
    }
};