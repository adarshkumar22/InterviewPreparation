#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define el endl
#define pb push_back
#define all(v) v.begin(), v.end()
#define vint vector<int>
#define vchar vector<char>
#define vll vector<long long>
#define vpll vector<pair<long long, long long>>

void solve() {
	int n; cin >> n;
	int m; cin >> m;
	// added additional row and col to handle base cases.
	int a[n + 1][m + 1];
	memset(a, 0, sizeof(a));
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> a[i][j];
		}
	}
    cout<<el;
    cout << "--------------" << el;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			a[i][j] += a[i - 1][j] + a[i][j - 1] - a[i - 1][j - 1];
		}
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cout << a[i][j] << " ";
		}
		cout << el;
	}
	cout << "--------------" << el;
	int q;
	cin >> q;
	// 1 based indexing
	while (q--) {
		int x1, y1, x2, y2;
		cin >> x1 >> y1 >> x2 >> y2;
		// cout << a[x1][y1] << " " << a[x2][y2] << el;
		cout << a[x2][y2] + a[x1 - 1][x1 - 1] - a[x2][y1 - 1] - a[x1 - 1][y2] << el;
	}
}

int main() {

// #ifndef ONLINE_JUDGE
// 	freopen("inputcp.txt", "r", stdin);
// 	freopen("outputcp.txt", "w", stdout);
// #endif

	int t = 1;
	// cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}



// 3 4
// 1 1 1 1
// 1 1 1 1
// 1 1 1 1

// --------------
// 1 2 3 4
// 2 4 6 8
// 3 6 9 12
// --------------
// 1
// 1 2 2 2
// 2