#include <bits/stdc++.h>
using namespace std;

void maxMeeting(int s[], int f[], int N)
{
    pair<int, int> a[N + 1];
    int i;
    for (i = 0; i < N; i++)
    {
        a[i].first = f[i];
        a[i].second = i;
    }
    // Sorting of meeting according to their finish time.
    sort(a, a + N);

    // Time Liimit to check whether new meeting can be conductor or not
    int time_limit = a[0].first;

    // vector for Storing selected meeting
    vector<int> m;

    // initially select first meeting
    m.push_back(a[0].second + 1);

    // check for all meeting whether it can be selected or not
    for (i = 1; i < N; i++)
    {
        if (s[a[i].second] > time_limit)
        {
            // push selected meeting to vector
            m.push_back(a[i].second + 1);

            // update time limit
            time_limit = a[i].first;
        }
    }
    // print final selected meeeting
    for (int i = 0; i < m.size(); i++)
    {
        cout << m[i] << " ";
    }
}
int main()
{
    // starting time
    int s[] = {1, 3, 0, 5, 8, 5};

    // finish time
    int f[] = {2, 4, 6, 7, 9, 9};

    // Number of meeting
    int N = sizeof(s) / sizeof(s[0]);

    // function call
    maxMeeting(s, f, N);

    return 0;
}