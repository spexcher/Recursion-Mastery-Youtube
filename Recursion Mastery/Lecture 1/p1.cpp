// ======================================================
//  Author       : spexcher | Gourab Modak
//  Created      : 01.02.2026 at 05:33:47
//  Contact      : spexcher@gmail.com
//  Linktree     : https://linktr.ee/spexcher/
//  GitHub       : https://github.com/spexcher/
//  LinkedIn     : https://www.linkedin.com/in/gourabmodak/
//  YouTube      : https://www.youtube.com/@spexcher
//
//  Happy Coding! Build, learn, and ship with confidence.
// ======================================================

// Print number from 1 to n
// n is given in input

#include <bits/stdc++.h>
using namespace std;

void solve(int n)
{

    if (n == 1)
    {
        cout << "1 ";
        return;
    }
    solve(n - 1);
}
int main()
{
    int n;
    cin >> n;
    solve(n);
    return 0;
}

// ======================================================
//  Thank You for Viewing
//  Hope this code helped you today
//  Reminder    : It's a game - we are awarded points.
//                   First to reach 1,000 points wins a tank!
//  Inspiration : Life is beautiful (1997)
//
//  Have a great day & happy coding.
// ======================================================