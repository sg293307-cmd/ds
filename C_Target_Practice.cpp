#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <cmath>
#include <string>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <deque>
#include <utility>
#include <limits>
#include <iomanip>
#include <cstring>
#include <climits>
#include <cstdio>

using namespace std;

// --- Fast I/O ---
#define fastio() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

// --- Shortcuts ---
#define pb push_back
#define po pop_back
#define gcd(a,b) std::gcd(a,b)
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define v vector
#define bits __builtin_popcountll
#define lb lower_bound
#define ub upper_bound
#define all(x) x.begin(), x.end()

#define int long long

const int mod = 998244353;
const int MAX_PRIME = 1000000;

v<int> prime(MAX_PRIME + 1, 1);

void sieve() {
    prime[0] = prime[1] = 0;
    for (int i = 2; i * i <= MAX_PRIME; i++) {
        if (prime[i]) {
            for (int j = i * i; j <= MAX_PRIME; j += i)
                prime[j] = 0;
        }
    }
}

int binexp(int a, int b) {
    int res = 1;
    a %= mod;
    while (b > 0) {
        if (b & 1) res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}

void solve() {
    vector<vector<char>> arr(10, vector<char>(10));

    for(int i = 0; i < 10; i++) {
        for(int j = 0; j < 10; j++) {
            cin >> arr[i][j];
        }
    }

    int cnt = 0;

    for(int i = 0; i < 10; i++) {
        for(int j = 0; j < 10; j++) {
            if(arr[i][j] == 'X') {
                cnt += min({i, j, 9-i, 9-j}) + 1;
            }
        }
    }

    cout << cnt << endl;
}

signed main() {
    fastio();

    // #ifndef ONLINE_JUDGE
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    // #endif

    // sieve();

    int t = 1;
    cin >> t;
    while (t--) solve();

    return 0;
}