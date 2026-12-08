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
  int N;
  std::string S;
  std::cin >> N >> S;

  std::vector<int> A (N);
  for (int i = 1; i <= N; i++)
  {
    A[i-1] = i;
  }

  for (int k = 0; k < S.size(); k++)
  {
    if (S[k] == 'o')
    {
      for (int i = 0; i <= k/2; i++)
      {
        int temp = A[i];
        A[i] = A[k-1-i];
        A[k-1-i] = temp;
      } 
    }
  }

  for (int i = 0; i < N; i++)
  {
    std::cout << A[i];
    if (i != N-1)
    {
      std::cout << " ";
    }
  }
  std::cout << std::endl;
  return 0;
}