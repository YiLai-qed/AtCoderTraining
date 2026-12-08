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
  int X, Y, L, R, A, B;
  std::cin >> X >> Y >> L >> R >> A >> B;
  auto res = 0;
  if (B <= L || A >= R)
  {
    res = (B-A) * Y;
  }
  else if (A >= L)
  {
    if (B >= R)
    {
      res = (R-A) * X + (B - R) * Y;
    }
    else
    {
      res = (B-A) * X;
    }
  } 
  else
  {
    // A < L
    if (B >= R)
    {
      res = (L-A) * Y + (R-L) * X + (B-R) * Y;
    }
    else
    {
      res = (B-L) * X + (L-A) * Y;
    }
  }
  std::cout << res << std::endl;
  return 0;
}