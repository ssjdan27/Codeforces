#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, t;
    cin >> n >> t;
    vector<int> nums(n);
    
    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }
    int bestBooks = 0;
    int r = 0;
    long long elapsed = 0;
    for(int l = 0; l < n; l++){
        while(r < n && elapsed + nums[r] <= t){
            elapsed += nums[r];
            r++;
        }
        bestBooks = max(bestBooks, r - l);
        if(r > l) elapsed -= nums[l];
        else r++;
    }
    cout << bestBooks << "\n";
    return 0;
}