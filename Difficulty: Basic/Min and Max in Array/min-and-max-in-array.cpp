//{ Driver Code Starts
#include <bits/stdc++.h>
using namespace std;


// } Driver Code Ends
// User function Template for C++
class Solution {
  public:
    pair<long long, long long> getMinMax(vector<long long int> arr) {
        int n = arr.size();
        long long int minValue = INT_MAX;
        long long int minIndex = -1;
        long long int maxValue = INT_MIN;

        for (int i = 0; i < n; ++i) {
            if (arr[i] < minValue) {
                minValue = arr[i];
                minIndex = i; 
            }
            if (arr[i] > maxValue) {
                maxValue = arr[i]; 
            }
        }

        return make_pair(minValue, maxValue);
    }
};


//{ Driver Code Starts.

int main() {
    int t;
    cin >> t;
    cin.ignore();
    while (t--) {
        vector<long long int> arr;
        string input;
        getline(cin, input);
        stringstream ss(input);
        int number;
        while (ss >> number) {
            arr.push_back(number);
        }
        Solution ob;
        pair<long long, long long> pp = ob.getMinMax(arr);
        cout << pp.first << " " << pp.second << endl;
    }
    return 0;
}
// } Driver Code Ends