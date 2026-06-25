#include <iostream>
#include <cctype>
#include <string>
#include <utility>
#include <vector>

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
  std::vector<std::vector<int>> C = std::vector<std::vector<int>>(3, std::vector<int>(3));

  for (int i = 0; i < 3; i++)
  {
    for (int j = 0; j < 3; j++)
    {
      std::cin >> C[i][j];
    }
  }

  for (int i = 0; i < 3; i++)
  {
    for (int j = i+1; j < 3; j++)
    {
      auto result = true;
      auto check = C[j][0] - C[i][0];
      result &= (C[j][1] - C[i][1]) == check;
      result &= (C[j][2] - C[i][2]) == check;
      if (!result)
      {
        std::cout << "No" << std::endl;
        return 0;
      }
    }
  }

  for (int i = 0; i < 3; i++)
  {
    for (int j = i+1; j < 3; j++)
    {
      auto result = true;
      auto check = C[0][j] - C[0][i];
      result &= (C[1][j] - C[1][i]) == check;
      result &= (C[2][j] - C[2][i]) == check;
      if (!result)
      {
        std::cout << "No" << std::endl;
        return 0;
      }
    }
  }

  std::cout << "Yes" << std::endl;
  return 0;
}