#include <iostream>
#include <vector>
using namespace std;

vector<int> BobnBot(int N, int M, vector<vector<int>>& games, int Q, vector<vector<int>>& queries) {
    vector<int> result;
    for (int i = 0; i < Q; ++i) {
        int cnt = 0;
        for (const auto& game : games) {
            bool match = true;
            for (int j = 0; j < M; ++j) {
                if (queries[i][j] != -1 && queries[i][j] != game[j]) {
                    match = false;
                    break;
                }
            }
            if (match) {
                cnt++;
            }
        }
        result.push_back(cnt);
    }
    return result;
}

int main() {
    int N, M, Q;
    cin >> N >> M;
    vector<vector<int>> games(N, vector<int>(M));
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < M; ++j) {
            cin >> games[i][j];
        }
    }
    cin >> Q;
    vector<vector<int>> queries(Q, vector<int>(M));
    for (int i = 0; i < Q; ++i) {
        for (int j = 0; j < M; ++j) {
            cin >> queries[i][j];
        }
    }
    vector<int> result = BobnBot(N, M, games, Q, queries);
    for (int i = 0; i < Q; ++i) {
        cout << result[i] << endl;
    }
    return 0;
}




#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

struct VectorHash {
    size_t operator()(const vector<int>& v) const {
        size_t hash = 0;
        for (int x : v) {
            hash = hash * 31 + x;
        }
        return hash;
    }
};

struct VectorEqual {
    bool operator()(const vector<int>& v1, const vector<int>& v2) const {
        return v1 == v2;
    }
};

vector<int> BobnBot(int N, int M, vector<vector<int>>& games, int Q, vector<vector<int>>& queries) {
    unordered_map<vector<int>, int, VectorHash, VectorEqual> gameMap;

    // Populate the hash table
    for (const auto& game : games) {
        gameMap[game]++;
    }

    vector<int> result;
    for (const auto& query : queries) {
        int cnt = 0;
        for (const auto& [game, count] : gameMap) {
            bool match = true;
            for (int j = 0; j < M; ++j) {
                if (query[j] != -1 && query[j] != game[j]) {
                    match = false;
                    break;
                }
            }
            if (match) {
                cnt += count;
            }
        }
        result.push_back(cnt);
    }

    return result;
}

int main() {
    int N, M, Q;
    cin >> N >> M;
    vector<vector<int>> games(N, vector<int>(M));
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < M; ++j) {
            cin >> games[i][j];
        }
    }
    cin >> Q;
    vector<vector<int>> queries(Q, vector<int>(M));
    for (int i = 0; i < Q; ++i) {
        for (int j = 0; j < M; ++j) {
            cin >> queries[i][j];
        }
    }
    vector<int> result = BobnBot(N, M, games, Q, queries);
    for (int i = 0; i < Q; ++i) {
        cout << result[i] << endl;
    }
    return 0;
}
