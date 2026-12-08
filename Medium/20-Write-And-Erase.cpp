#include <iostream>
#include <cctype>
#include <string>
#include <utility>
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
   int N;
   std::cin >> N;
   std::set<int> A;

   for (int i = 0; i < N; i++)
   {
    int a;
    std::cin >> a;
    if (A.contains(a))
    {
      A.erase(a);
    }
    else 
    {
      A.insert(a);
    }
   }

   std::cout << A.size() << std::endl;
   return 0;
}