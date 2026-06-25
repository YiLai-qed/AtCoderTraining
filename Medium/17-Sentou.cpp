#include <iostream>
#include <cctype>
#include <string>
#include <utility>

typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef std::pair<int, int> pii;
typedef std::pair<ll, ll> pll;
typedef std::pair<ll, int> plli;
typedef std::pair<int, ll> pill;
typedef std::pair<std::pair<int, int>, int> piii;

const int INF = 0x3f3f3f3f;
const ll INFL = 0x3f3f3f3f3f3f3f3fLL;
const int MOD = 1e9 + 7;

int main() {
  int N, T;
  std::cin >> N >> T;
  int prev = 0;
  ll result = 0;
  for (int i = 0; i < N; i++)
  {
    int t;
    std::cin >> t;

    result += std::min(t - prev, T);

    prev = t;
  }
  result += T;
  std::cout << result << std::endl;
  return 0;
}