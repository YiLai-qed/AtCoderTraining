#include <iostream>
#include <cctype>
#include <string>
#include <utility>
#include <vector>
#include <algorithm>
#include <ranges>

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
  std::vector<std::pair<int, int>> A (N);
  for (int i = 1; i <= N; i++)
  {
    int a;
    std::cin >> a;
    A[i-1] = {a, i};
  }

  std::ranges::sort(A, [](auto a, auto b){ return a.first < b.first; });

  for (int i = 0; i < N; i++)
  {
    std::cout << A[i].second;
    if (i != N-1) std::cout << " ";
  }
  std::cout << std::endl;
  return 0;
}
