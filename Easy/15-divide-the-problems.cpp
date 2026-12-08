#include <iostream>
#include <cctype>
#include <string>
#include <utility>
#include <vector>
#include <algorithm>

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
  int N;
  std::cin >> N;
  std::vector<int> D (N);
  for (int i = 0; i < N; i++)
  {
    std::cin >> D[i];
  }

  std::ranges::sort(D, std::less<int>());

  int a = N / 2;
  int b = a - 1;
  std::cout << D[a] - D[b] << std::endl;
  return 0; 
}