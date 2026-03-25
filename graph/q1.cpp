#include<iostream>
#include<unordered_map>
#include<list>
using namespace std;

class Graph{
    public:
        unordered_map<int,list<int>>adj;

        void addEdge(int u, int v, bool direction){

            adj[u].push_back(v); // u = 0 v = 1 -> 0 : 1

            if(direction == 0){
                adj[v].push_back(u); // u = 0 v = 1 -> 0 : 1, 1 : 0
            }
        }

        void printAdjList(){
            for(auto i: adj){
                cout<<i.first<<"->";
                for(auto j: i.second){
                    cout<<j<<",";
                }
                cout<<endl;
            }
        }
};

main(){
    int n;
    cout<<"Number of nodes: "<<endl;
    cin>>n;

    int m;
    cout<<"Number of edges: "<<endl;
    cin>>m;

    Graph g;
    for(int i = 0; i<m; i++){
        int u, v;
        cin >> u >> v;
        g.addEdge(u,v, 0);
    }

    g.printAdjList();
}