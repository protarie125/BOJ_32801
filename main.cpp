#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll n, a, b;
  cin >> n >> a >> b;

  ll fi = 0;
  ll bu = 0;
  ll fb = 0;
  for (auto i = 1; i <= n; ++i) {
    if (i % a == 0) {
      if (i % b == 0) {
        ++fb;
      } else {
        ++fi;
      }
    } else {
      if (i % b == 0) {
        ++bu;
      }
    }
  }

  cout << fi << ' ' << bu << ' ' << fb;

  return 0;
}
