#include <iostream>
#include <cctype>
#include <string>
#include <utility>
#include <unordered_map>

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
  int K, N;
  std::cin >> N >> K;
  std::unordered_map<int, int> map;
  auto max = 0;
  for (int i = 0; i < N; i++)
  {
    int a;
    std::cin >> a;
    if (map.contains(a))
    {
      map[a]++;
    }
    else
    {
      map[a] = 1;
    }
    if (map[a] > max) max = map[a];
  }  

  int result = 0;
  for (const auto& m : map)
  {
    auto [c, n] {m};
    if (n == max || n == max-1) result += 1;
  }
  std::cout << result << std::endl;
  return 0;
}