#include <iostream>
#include <algorithm>
#include <queue>
#include <vector>
using namespace std;
int N, M;
long long dist[501];                 // 1부터 도착점까지 이동 시간
vector<pair<int, pair<int, int>>> v; //{cost, {a, b}}

int main()
{
    cin >> N >> M;
    for (int i = 0; i < M; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;
        v.push_back({c, {a, b}});
    }
    fill(dist, dist + 501, 987654321);
    dist[1] = 0;
    for (int i = 1; i < N; i++)
    {
        // n-1번 반복
        for (auto edge : v)
        {
            int st = edge.second.first;
            int en = edge.second.second;
            int cost = edge.first;

            if (dist[st] == 987654321)
                continue; // 못감
            if (dist[st] + cost < dist[en])
            {
                dist[en] = dist[st] + cost;
            }
        }
    }

    // 음수사이클 판별
    for (auto edge : v)
    {
        int st = edge.second.first;
        int en = edge.second.second;
        int cost = edge.first;

        if (dist[st] == 987654321)
            continue; // 못감
        if (dist[st] + cost < dist[en])
        {
            cout << -1;
            return 0;
        }
    }

    for (int i = 2; i <= N; i++)
    {
        if (dist[i] == 987654321)
            dist[i] = -1;
        cout << dist[i] << "\n";
    }
}