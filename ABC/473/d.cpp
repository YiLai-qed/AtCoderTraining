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

void construct_sequence(int index, int num_left, std::vector<int> A)
{
  if (num_left < 0 || index > A.size() + 1)
  {
    return;
  }

  if (num_left == 0)
  {
    for (int i = 0; i < A.size(); i++)
    {
      std::cout << A[i];
      if (i < A.size() - 1) std::cout << " ";
    }
    std::cout << std::endl;
    return;
  }

  for (int i = 0; i <= num_left / index; i++)
  {
    A[index-1] = i;
    construct_sequence(index+1, num_left-i*index, A);
  }
}

int main() {
  int N, K;
  std::cin >> N >> K; 
  std::vector<int> A(N, 0);
  construct_sequence(1, K, A);
  return 0;
}