#include <iostream>
#include <algorithm>
#include <queue>
#include <vector>
using namespace std;
int V, E;
int dist[401][401];
int ans = 987654321;
int main()
{
    cin >> V >> E;
    for (int i = 1; i <= V; i++)
    {
        for (int j = 1; j <= V; j++)
        {
            dist[i][j] = 987654321;
        }
    }
    for (int i = 0; i < E; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;
        dist[a][b] = c;
    }
    for (int k = 1; k <= V; k++)
    {
        for (int i = 1; i <= V; i++)
        {
            for (int j = 1; j <= V; j++)
            {
                dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
            }
        }
    }
    for (int k = 1; k <= V; k++)
    {
        for (int i = 1; i <= V; i++)
        {
            ans = min(ans, dist[i][k] + dist[k][i]);
        }
    }
    if (ans == 987654321)
        ans = -1;
    cout << ans;
}