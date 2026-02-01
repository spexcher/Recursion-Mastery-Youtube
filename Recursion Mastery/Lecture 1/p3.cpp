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

// Print subsets of a set

#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> res;
void solve(int idx, vector<int> arr, vector<int> made)
{
    if (idx == arr.size())
    {
        res.push_back(made);
        return;
    }
    // option 1
    //  take the element at index idx
    made.push_back(arr[idx]);
    solve(idx + 1, arr, made);

    // option 2
    //  not take the element at index idx
    made.pop_back();
    solve(idx + 1, arr, made);
}
int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int &x : arr)
        cin >> x;
    solve(0, arr, {});
    for (vector<int> subset : res)
    {
        for (int x : subset)
        {
            cout << x << " ";
        }
        cout << "\n";
    }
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