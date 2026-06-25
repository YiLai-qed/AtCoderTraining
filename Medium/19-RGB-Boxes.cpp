#include <iostream>
#include <cctype>
#include <utility>
#include <cstring>
#include <string>
#include <set>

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
  int R, G, B, N;
  std::cin >> R >> G >> B >> N;
  ll res = 0;
  for (int i = 0; i <= 3000; i++)
  {
    for (int j = 0; j <= 3000; j++)
    {
      auto v = R * i + G * j;
      if (N - v >= 0 && (N-v) % B == 0) res++;
    }
  }
  std::cout << res << std::endl;
  return 0;   
}
