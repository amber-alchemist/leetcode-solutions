// https://leetcode.com/problems/ugly-number-iii
// #binary_search #number_theory
class Solution {
public:
	typedef long long ll;

	int nthUglyNumber(int n, int a, int b, int c) {
		return _nthUglyNumber(n, a, b, c);
	}
private:
	ll _nthUglyNumber(ll n, ll a, ll b, ll c) {
		ll lcm_ab = lcm(a, b);
		ll lcm_ac = lcm(a, c);
		ll lcm_bc = lcm(b, c);
		ll lcm_abc = lcm(lcm_ab, c);

		auto f = [&](ll x) -> ll {
			return x / a + x / b + x / c - x / lcm_ab - x / lcm_ac - x / lcm_bc + x / lcm_abc;
		};

		ll left = 1LL, right = 2e9;
		while (left < right) {
			ll mid = (left + right) / 2LL;
			if (f(mid) >= n) {
				right = mid;
			}
			else {
				left = mid + 1LL;
			}
		}
		return left;
	}
};
