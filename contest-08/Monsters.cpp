#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<string> grid(n);
    for (int i = 0; i < n; i++) {
        cin >> grid[i];
    }

    vector<vector<int>> distMonster(n, vector<int>(m, INF));
    vector<vector<int>> distA(n, vector<int>(m, INF));
    vector<vector<pair<int,int>>> parent(n, vector<pair<int,int>>(m, {-1, -1}));
    vector<vector<char>> step(n, vector<char>(m, '?'));

    queue<pair<int,int>> qMonster;
    queue<pair<int,int>> qA;

    int startX = -1, startY = -1;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 'M') {
                qMonster.push({i, j});
                distMonster[i][j] = 0;
            }
            if (grid[i][j] == 'A') {
                startX = i;
                startY = j;
            }
        }
    }

    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, -1, 1};
    char dir[4] = {'D', 'U', 'L', 'R'};

    while (!qMonster.empty()) {
        auto [x, y] = qMonster.front();
        qMonster.pop();

        for (int k = 0; k < 4; k++) {
            int nx = x + dx[k];
            int ny = y + dy[k];

            if (nx < 0 || nx >= n || ny < 0 || ny >= m) continue;
            if (grid[nx][ny] == '#') continue;
            if (distMonster[nx][ny] != INF) continue;

            distMonster[nx][ny] = distMonster[x][y] + 1;
            qMonster.push({nx, ny});
        }
    }

    auto isBoundary = [&](int x, int y) {
        return x == 0 || x == n - 1 || y == 0 || y == m - 1;
    };

    qA.push({startX, startY});
    distA[startX][startY] = 0;

    if (isBoundary(startX, startY)) {
        cout << "YES\n";
        cout << 0 << "\n";
        cout << "\n";
        return 0;
    }

    pair<int,int> escape = {-1, -1};

    while (!qA.empty()) {
        auto [x, y] = qA.front();
        qA.pop();

        for (int k = 0; k < 4; k++) {
            int nx = x + dx[k];
            int ny = y + dy[k];

            if (nx < 0 || nx >= n || ny < 0 || ny >= m) continue;
            if (grid[nx][ny] == '#') continue;
            if (distA[nx][ny] != INF) continue;

            int nextTime = distA[x][y] + 1;

            if (nextTime >= distMonster[nx][ny]) continue;

            distA[nx][ny] = nextTime;
            parent[nx][ny] = {x, y};
            step[nx][ny] = dir[k];
            qA.push({nx, ny});

            if (isBoundary(nx, ny)) {
                escape = {nx, ny};
                break;
            }
        }

        if (escape.first != -1) break;
    }

    if (escape.first == -1) {
        cout << "NO\n";
        return 0;
    }

    string path;
    int x = escape.first, y = escape.second;

    while (!(x == startX && y == startY)) {
        path.push_back(step[x][y]);
        auto [px, py] = parent[x][y];
        x = px;
        y = py;
    }

    reverse(path.begin(), path.end());

    cout << "YES\n";
    cout << path.size() << "\n";
    cout << path << "\n";

    return 0;
}