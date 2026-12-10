#ifndef _included_graph_
#define _include_graph_
#include <stdint.h>
#define TRUE 1
#define FALSE 0
#define max 20

typedef struct graph_node Node;
struct graph_list{
    Node **nieghbors;
    uint32_t max_nodes;
};
typedef struct graph_list Graph;

struct graph_node{
    uint32_t node_id;
    Node *next;
};
uint32_t visited[max] = {0};

Graph graph_new(uint32_t size);
Graph *graph_adjacency_list(Graph *graph);
Graph *graph_dfs(Graph *graph, uint32_t vertex);


#endif
