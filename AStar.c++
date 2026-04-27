#include <iostream>
#include <vector>
#include <queue>
#include <map>
using namespace std;

// Structure for a node in priority queue
struct Node {
    char vertex;
    int g; // cost from start
    int h; // heuristic
    int f; // total cost = g + h
    string path;

    // Comparator for priority queue (min-heap)
    bool operator>(const Node& other) const {
        return f > other.f;
    }
};

int main() {
    // Graph (Adjacency List with cost)
    map<char, vector<pair<char, int>>> graph;

    graph['S'] = {{'A', 1}, {'G', 10}};
    graph['A'] = {{'B', 2}, {'C', 1}};
    graph['B'] = {};
    graph['C'] = {{'D', 5}, {'G', 2}};
    graph['D'] = {};
    graph['G'] = {};

    // Heuristic values h(n)
    map<char, int> h;
    h['S'] = 5;
    h['A'] = 3;
    h['B'] = 4;
    h['C'] = 2;
    h['D'] = 6;
    h['G'] = 0;

    // Priority Queue (Min Heap)
    priority_queue<Node, vector<Node>, greater<Node>> pq;

    // Start Node
    pq.push({'S', 0, h['S'], 0 + h['S'], "S"});

    while (!pq.empty()) {
        Node current = pq.top();
        pq.pop();

        // Goal check
        if (current.vertex == 'G') {
            cout << "Optimal Path: " << current.path << endl;
            cout << "Total Cost: " << current.g << endl;
            return 0;
        }

        // Expand neighbors
        for (auto neighbor : graph[current.vertex]) {
            char next = neighbor.first;
            int cost = neighbor.second;

            int g_new = current.g + cost;
            int h_new = h[next];
            int f_new = g_new + h_new;

            pq.push({next, g_new, h_new, f_new, current.path + "->" + next});
        }
    }

    cout << "No path found!" << endl;
    return 0;
}