#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t;
	cin >> t;
	while(t--){
	    int x, k;
	    cin >> x >> k;
	    int minn = k + k/2;
	    int maxx = 2 * k + (k + 1) / 2;
	    if(minn <= x && x <= maxx) cout << "YES" << endl;
	    else cout << "NO" << endl;
	    
	}
 
}