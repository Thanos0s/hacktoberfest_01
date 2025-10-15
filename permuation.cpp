#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define fr(i,a,b) for(int i = a; i < b; i++)
#define sum(v) accumulate((v).begin(), (v).end(), 0LL)
#define all(x) (x).begin(), (x).end()
#define fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

typedef vector<int> vi;

void solve() {
    int t; cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;

        int same = n - k + 1;
        
        for(int i = same; i >= 1; i--) cout << i << " ";

        for(int i = same + 1; i <= n; i++) cout << i << " ";

        cout << "\n";
    }
}

// Author: GANESH KARTHIK Bhanupanthula
int32_t main() {
    fast
    solve();
    return 0;
}

