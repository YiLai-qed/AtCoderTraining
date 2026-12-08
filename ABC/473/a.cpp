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
  std::cin >> n;
  int h = n/2 + 1;
  int i = 1;
  int sum = 0;
  while (n > 0)
  {
    n--;
    int a;
    std::cin >> a;
    if (i < h)
    {
     i++;
     continue;
    }
    sum += a;
    i++;
  } 
  std::cout << sum << std::endl;
  return 0;
}