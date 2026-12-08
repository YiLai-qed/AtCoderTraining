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
  int n;
  int a[105];
  memset(a, 0, 105);

  std::cin >> n;
  for (int i = 0; i < n; i++)
  {
    int x;
    std::cin >> x;
    if (a[x] == 0) {
      a[x] = 1;
    } else {
      a[  x] = 0;
    }
  } 
  int sum = 0;
  for (int i = 1; i <= 100; i++)
  {
    if (a[  i] == 1) {
      sum += i;
    }
  }
  std::cout << sum << std::endl;
  return 0;
}