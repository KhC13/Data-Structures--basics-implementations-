//Traversals in Graph:

// 1. BFS (breadth first search)
// BFS is a graph traversal algorithm that visits all neighbouring vertices first before moving to the next level.

//Pehle current node ke saare neighbours visit karenge, phir unke neighbours.

// The general BFS process:
// 1. Create a visited array.
// 2. Create a queue.
// 3. Mark the starting vertex as visited.
// 4. Push it into the queue.
// 5. While the queue is not empty:
//    - Remove the front element.
//    - Process it.
//    - Visit all its unvisited neighbours.
//    - Mark them visited and push them into the queue.



// BFS(start):

//   1.  Create visited array
//   2. Create queue

//   3.  Mark start as visited
//   4.  Push start into queue

//   5.  While queue is not empty:

//       ->  node = queue.front()
//       ->  queue.pop()

//       ->  Print node

//       ->  For every neighbour of node:

//           ->  If neighbour is not visited:

//                -> Mark neighbour visited
//                -> Push neighbour into queue 



// Implementation:

#include <bits/stdc++.h>
using namespace std;

vector<int>bfs(int V, vector<int>adj[]){
    vector<int>vis(V, 0);
    vector<int>ans;
    queue<int>q;

    vis[0]=1;
    q.push(0);

    while(!q.empty()){
        int node=q.front();
        q.pop();

        ans.push_back(node);

        for(auto it:adj[node]){
            if(!vis[it]){
                vis[it]=1;
                q.push(it);
            }
        }
    }
    return ans;
}
//--------------------------------------------------------------------------------------


// 2. DFS Depth First Search
// Uses Stack / Recursion
// DFS is a graph traversal algorithm that explores as far as possible along one branch before backtracking.

// Ek path pakad ke jitna deep ja sakte hain jayenge. Jab aage koi unvisited node nahi milega, tab backtrack karenge.

// DFS Algorithm
// 1. Create a visited array.
// 2. Start from a vertex.
// 3. Mark the vertex as visited.
// 4. Print/process the vertex.
// 5. Visit every unvisited neighbour recursively.
// 6. Backtrack when no unvisited neighbour remains.

void dfs(int node, vector<int> adj[], vector<int>& vis, vector<int>& ans){
    vis[node]=1;
    ans.push_back(node);

    for(auto it:adj[node]){
        if(!vis[it]){
            dfs(it, adj, vis, ans);
        }
    }
}
vector<int>traverse(int V, vector<int> adj[]){
    vector<int>vis(V, 0);
    vector<int>ans;
    dfs(0, adj, vis, ans);
    return ans;
}

