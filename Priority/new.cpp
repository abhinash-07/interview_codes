#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <algorithm>
using namespace std;

struct worker {
    int t[4]; // t1, t2, t3, t4
    int side; // 0 = new warehouse, 1 = old warehouse
    long long arrival; // time when ready to cross
};

struct PQItem {
    long long arrival;
    int priority;
    int id;
    bool operator<(const PQItem &o) const {
        if (arrival != o.arrival) return arrival > o.arrival; // min-heap by arrival
        return priority < o.priority; // bigger priority first
    }
};

long long totalTimeTaken(worker wk[], int N, int W) {
    priority_queue<PQItem> new_side, old_side;

    vector<int> pr(W);
    for (int i = 0; i < W; i++) {
        pr[i] = wk[i].t[0] + wk[i].t[3];
        wk[i].arrival = wk[i].t[0]; // first time they'll reach old warehouse
        wk[i].side = 0; // all start at new warehouse
        new_side.push({wk[i].arrival, pr[i], i});
    }

    long long boxes_moved = 0;
    long long bridge_time = 0;
    long long last_time = 0;

    while (boxes_moved < N) {
        if (!old_side.empty() && (new_side.empty() || old_side.top().arrival <= bridge_time)) {
            // Old side worker crosses with box
            auto cur = old_side.top(); old_side.pop();
            bridge_time = max(bridge_time, cur.arrival);
            int id = cur.id;
            bridge_time += wk[id].t[2]; // cross old→new
            boxes_moved++;
            last_time = bridge_time;
            wk[id].arrival = bridge_time + wk[id].t[3] + wk[id].t[0]; // unload + go back to old side
            new_side.push({wk[id].arrival, pr[id], id});
        }
        else if (!new_side.empty()) {
            // New side worker crosses empty to pick up
            auto cur = new_side.top(); new_side.pop();
            bridge_time = max(bridge_time, cur.arrival);
            int id = cur.id;
            bridge_time += wk[id].t[0]; // cross new→old
            wk[id].arrival = bridge_time + wk[id].t[1]; // go to old warehouse storeroom and back
            old_side.push({wk[id].arrival, pr[id], id});
        }
        else {
            // If both queues empty (should not happen normally)
            bridge_time++;
        }
    }

    return last_time;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, W;
    cin >> N >> W;
    worker wk[1005];
    for (int i = 0; i < W; i++) {
        for (int j = 0; j < 4; j++) cin >> wk[i].t[j];
    }
    cout << totalTimeTaken(wk, N, W) << "\n";
    return 0;
}
