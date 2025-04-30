//{ Driver Code Starts
// Initial function template for C++

#include <bits/stdc++.h>
using namespace std;


// } Driver Code Ends

// User function Template for C++

class Solution {
public:
    bool solve(vector<int> &stalls, int k, int mid) {
        int pos = stalls[0]; 
        int count = 1; 
        for(int i = 1; i < stalls.size(); i++) {
            if(stalls[i] - pos >= mid) {
                count++; 
                pos = stalls[i];
            }
            if(count == k) { 
                return true; 
            }
        }
        return false;
    }

    int aggressiveCows(vector<int> &stalls, int k) {
        sort(stalls.begin(), stalls.end()); 
        int n = stalls.size();
        int start = 0;
        int end = stalls[n - 1] - stalls[0]; 
        int ans = -1;

        while(start <= end) {
            int mid = start + (end - start) / 2; 
            if(solve(stalls, k, mid)) {
                ans = mid;
                start = mid + 1;
            } else {
                end = mid - 1; 
            }
        }
        return ans;
    }
};


//{ Driver Code Starts.

int main() {
    int test_case;
    cin >> test_case;
    cin.ignore();
    while (test_case--) {

        int k;
        vector<int> arr;
        string input;
        getline(cin, input);
        stringstream ss(input);
        int number;
        while (ss >> number) {
            arr.push_back(number);
        }
        string in;
        getline(cin, in);
        stringstream sss(in);
        int num;
        while (sss >> num) {
            k = num;
        }
        Solution ob;
        int ans = ob.aggressiveCows(arr, k);
        cout << ans << endl;
        cout << "~" << endl;
    }
    return 0;
}

// } Driver Code Ends