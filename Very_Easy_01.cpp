#include <bits/stdc++.h>
#include <string>
using namespace std;

int main()
{
     long long n,m,a;
     cin >> n >> m >> a;
     long long n_for_flagstones;
     long long m_for_flagstones;
     if(n%a==0){
        n_for_flagstones = n/a;
     }else {
        n_for_flagstones = (n/a) + 1;
     }
     if(m%a==0){
         m_for_flagstones = m/a;
     }else {
         m_for_flagstones = (m/a) + 1;
     }

     long long total_flagstones = n_for_flagstones * m_for_flagstones;

     cout << total_flagstones << endl;

  return 0;
}
