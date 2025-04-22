//{ Driver Code Starts
#include <bits/stdc++.h>
using namespace std;


// } Driver Code Ends

class Solution {
  public:
    int missingNumber(vector<int>& arr) {
        // Code here
        int  n = arr.size();
        int s=0;
        int e = n-1;
        int mid = s+(e-s)/2;
        int ans =-1;
        while(s<=e){
            int diff = arr[mid]-mid;
            if(diff==1){
                s = mid +1; 
            }
            else{
                ans = mid;
                e = mid-1;
            }
            mid = s+(e-s)/2;
        }
        if(ans+1==0){
            return n+1;
        }
        return ans+1;
    }
};


//{ Driver Code Starts.

int main() {
    string ts;
    getline(cin, ts);
    int t = stoi(ts);
    while (t--) {
        vector<int> arr;
        string input;
        getline(cin, input);
        stringstream ss(input);
        int number;
        while (ss >> number) {
            arr.push_back(number);
        }
        Solution obj;
        int ans = obj.missingNumber(arr);
        cout << ans << endl;
        // cout << "~" << endl;
    }
    return 0;
}
// } Driver Code Ends