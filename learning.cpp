#include <bits/stdc++.h>
using namespace std;
typedef struct
{
    int y, result;
} stduent;
bool cmp(const stduent &a, const stduent &b) { return a.y < b.y; }
int main()
{
    ios::sync_with_stdio(false); // 关闭与 C 标准流同步
    cin.tie(nullptr);            // 解除 cin 与 cout 的绑定
    int m;
    cin >> m;
    vector<stduent> s(m);
    vector<int> pre(m);
    vector<int> sup(m); // 统计为1的个数
    for (int i = 0; i < m; i++)
    {
        cin >> s[i].y >> s[i].result;
    }
    sort(s.begin(), s.end(), cmp);
    pre[0] = 0;
    for (int i = 1; i < m; i++)
    {
        pre[i] = (s[i - 1].result == 0) ? pre[i - 1] + 1 : pre[i - 1];
    }
    sup[m - 1] = (s[m - 1].result == 1) ? 1 : 0;
    for (int i = m - 2; i >= 0; i--)
    {
        sup[i] = (s[i].result == 1) ? sup[i + 1] + 1 : sup[i + 1];
    }
    int best = 0;
    int ans = 0;
    for (int i = 0; i < m; i++)
    {
        if (i > 0 && s[i - 1].result == s[i].result)
            continue;
        if ((pre[i] + sup[i]) >= best)
        {
            ans = s[i].y;
            best = pre[i] + sup[i];
        }
    }
    cout << ans << '\n';
    return 0;
}
