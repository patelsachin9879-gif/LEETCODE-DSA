
class Solution {
public:
    using ll = long long;

    struct Line {
        ll m, b;

        ll get(ll x) {
            return m * x + b;
        }
    };

    bool bad(Line a, Line b, Line c) {
        return (__int128)(b.b - a.b) * (b.m - c.m)
             >= (__int128)(c.b - b.b) * (a.m - b.m);
    }

    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<ll> p(n + 1, 0), q(n + 1, 0);

        for (int i = 0; i < n; i++) {
            p[i + 1] = p[i] + nums[i];
            q[i + 1] = q[i] + cost[i];
        }

        const ll INF = LLONG_MAX / 4;

        vector<ll> prev(n + 1, INF), curr(n + 1, INF);
        prev[0] = 0;

        ll ans = INF;

        for (int m = 1; m <= n; m++) {
            fill(curr.begin(), curr.end(), INF);

            deque<Line> dq;

            for (int i = m; i <= n; i++) {

                int j = i - 1;

                if (prev[j] != INF) {
                    Line nw = {-q[j], prev[j]};

                    while (dq.size() >= 2 &&
                           bad(dq[dq.size()-2],
                               dq.back(), nw)) {
                        dq.pop_back();
                    }

                    dq.push_back(nw);
                }

                ll x = p[i] + 1LL * k * m;

                while (dq.size() >= 2 &&
                       dq[1].get(x) <= dq[0].get(x)) {
                    dq.pop_front();
                }

                if (!dq.empty()) {
                    curr[i] = x * q[i] + dq.front().get(x);
                }
            }

            ans = min(ans, curr[n]);
            prev.swap(curr);
        }

        return ans;
    }
};
