//{ Driver Code Starts

#include <bits/stdc++.h>
using namespace std;


// } Driver Code Ends
// User function Template for C++
//  User function template for C++



class Solution {
public:
    vector<int> constructLowerArray(vector<int> &arr) {
        int n = arr.size();
        vector<int> result(n, 0);
        vector<int> sortedArr = arr;


        sort(sortedArr.begin(), sortedArr.end());

       
        for (int i = 0; i < n; ++i) {
            arr[i] = lower_bound(sortedArr.begin(), sortedArr.end(), arr[i]) - sortedArr.begin() + 1;
        }

      
        vector<int> BIT(n + 1, 0);

       
        auto update = [&](int index, int value) {
            while (index <= n) {
                BIT[index] += value;
                index += index & (-index);
            }
        };

     
        auto query = [&](int index) {
            int sum = 0;
            while (index > 0) {
                sum += BIT[index];
                index -= index & (-index);
            }
            return sum;
        };

     
        for (int i = n - 1; i >= 0; --i) {
            result[i] = query(arr[i] - 1);
            update(arr[i], 1);
        }

        return result;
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
        int n = arr.size();
        Solution ob;
        vector<int> a = ob.constructLowerArray(arr);
        for (int i = 0; i < n; i++) {
            cout << a[i] << " ";
        }
        cout << "\n";
    }
    return 0;
}
// } Driver Code Ends