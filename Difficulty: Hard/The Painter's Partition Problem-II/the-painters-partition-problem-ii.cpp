//{ Driver Code Starts
#include <bits/stdc++.h>
using namespace std;


// } Driver Code Ends

// User function template for C++

class Solution {
  public:
  bool solve(vector<int>& arr, int k,int mid){
      int sum  =0;
      int count = 1;
      for(int i=0; i<arr.size(); i++){
          if(arr[i]>mid){
              return false;
          }
          else if(sum + arr[i]>mid){
              sum = arr[i];
              count++;
              if(count>k){
                  return false;
              }
          }
          else{
              sum += arr[i];
          }
      }
      return true;
  }
    int minTime(vector<int>& arr, int k) {
        // code here
        int n = arr.size();
        int start =0;
        int  end = accumulate(arr.begin(),arr.end(),0);
        int ans =-1;
        
        while(start<=end){
            int mid = start +(end-start)/2;
            if(solve(arr,k,mid)){
                ans = mid;
                end = mid -1;
            }
            else{
                start = mid+1;
            }
        }
        return ans;
        // return minimum time
    }
};


//{ Driver Code Starts.

int main() {

    int t;
    cin >> t;
    cin.ignore();
    while (t--) {
        vector<int> arr;
        string input;
        getline(cin, input);
        stringstream ss(input);
        int number;
        while (ss >> number) {
            arr.push_back(number);
        }
        int k;
        cin >> k;
        cin.ignore();
        Solution obj;
        cout << obj.minTime(arr, k) << endl;
        cout << "~" << endl;
    }
    return 0;
}
// } Driver Code Ends