#include<iostream>
#include<bits/stdc++.h>
#include<vector>
using namespace std;

long long minCostToNotify(int n, int p, vector<int>& a, vector<int>& b) {
    vector<pair<int, int>> v;
    for(int i=0; i<n; i++) {
        v.push_back({b[i], a[i]});
    }
    long long minCost = 0;
    sort(v.begin(), v.end());
    if (p <= v[0].first) {
        return 1LL * n * p;
    }
    int i = 0;
    int total_people = n;
    n -= 1;
    minCost += p;
    while(n > 0 && i < total_people && p > v[i].first) {
        // if cnt is greater than left ones
        if (n >= v[i].second) {
            minCost += 1LL * v[i].second * v[i].first;
            n -= v[i].second;
        } else {
            minCost += 1LL * n * v[i].first;
            n = 0;
        }
        i++;
    }

    if (n == 0) return minCost;

    minCost += 1LL * n * p;

    return minCost;

}

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n, p;
        cin >> n;
        cin >> p;

        vector<int> a(n);
        vector<int> b(n);

        for(int i=0; i<n; i++) cin >> a[i];
        for(int i=0; i<n; i++) cin >> b[i];

        long long minCost = minCostToNotify(n, p, a, b);
        cout << minCost << endl;
    }

    return 0;
}