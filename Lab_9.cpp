#include <iostream>
#include <list>
#include <queue>
using namespace std;

// Module 1: Graph Class & Adjacency List
class graph
{
private:
    int v;
    list<int>* adj;

public:
    // Module 2: Constructor
    graph(int v)
    {
        this->v = v;
        adj = new list<int>[v];
    }

    // Module 3: Add Edge (Undirected)
    void addEdge(int u, int v)
    {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Module 4: Print Adjacency List
    void printAdjList()
    {
        for (int i = 0; i < v; i++)
        {
            cout << i << ": ";
            for (int neigh : adj[i])
            {
                cout << neigh << " ";
            }
            cout << endl;
        }
    }

    // Module 5: BFS Traversal
    void BFS(int start)
    {
        bool* visited = new bool[v]();
        queue<int> q;

        visited[start] = true;
        q.push(start);

        cout << "BFS Traversal: ";

        while (!q.empty())
        {
            int node = q.front();
            q.pop();

            cout << node << " ";

            for (int neigh : adj[node])
            {
                if (!visited[neigh])
                {
                    visited[neigh] = true;
                    q.push(neigh);
                }
            }
        }

        delete[] visited;
        cout << endl;
    }

    // Module 6: DFS Helper Function
    void DFSUtil(int node, bool visited[])
    {
        visited[node] = true;
        cout << node << " ";

        for (int neigh : adj[node])
        {
            if (!visited[neigh])
            {
                DFSUtil(neigh, visited);
            }
        }
    }

    // Module 7: DFS Traversal
    void DFS(int start)
    {
        bool* visited = new bool[v]();

        cout << "DFS Traversal: ";
        DFSUtil(start, visited);

        delete[] visited;
        cout << endl;
    }

    // Module 8: Destructor
    ~graph()
    {
        delete[] adj;
    }
};

// Module 9: Main Function & Menu
int main()
{
    int n, e, u, v, start, choice;

    cout << "Enter number of vertices: ";
    cin >> n;

    graph g(n);

    cout << "Enter number of edges: ";
    cin >> e;

    for (int i = 0; i < e; i++)
    {
        cout << "Enter edge (u v): ";
        cin >> u >> v;
        g.addEdge(u, v);
    }

    cout << "\nAdjacency List:\n";
    g.printAdjList();

    cout << "\nEnter starting vertex: ";
    cin >> start;

    do
    {
        cout << "\n===== GRAPH MENU =====";
        cout << "\n1. BFS Traversal";
        cout << "\n2. DFS Traversal";
        cout << "\n3. Print Adjacency List";
        cout << "\n4. Exit";

        cout << "\n\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                g.BFS(start);
                break;

            case 2:
                g.DFS(start);
                break;

            case 3:
                g.printAdjList();
                break;

            case 4:
                cout << "Program Exited!";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while (choice != 4);

    return 0;
}