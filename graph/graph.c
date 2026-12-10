#include "graph.h"
#include<stdint.h>
#include <stddef.h>
#include<assert.h>
#include<stdlib.h>
#include<stdio.h>
#include<string.h>

Graph graph_new(uint32_t size){
    Graph graph;
    graph.max_nodes = size;
    graph.nieghbors = (Node **)malloc(graph.max_nodes * sizeof(Node));
    for(int i = 0; i < graph.max_nodes; i++){
        graph.nieghbors[i] = NULL;
    }
    return graph;
}

static Node *_get_node_(uint32_t vertex){
    Node *node = malloc(sizeof(Node));
    node->node_id = vertex;
    node->next = NULL;

    return node;
}

static uint32_t _get_nieghbors_(uint32_t vertex){
    int32_t niegh;
    printf("enter the neighboring nodes of the vertex and if there is no neigbors more then enter 9999!\n");
    scanf("%d", &niegh);
    return niegh;
}

Graph *graph_adjacency_list(Graph *graph){
    Node *last_vertex, *vertex;
    uint32_t nieghbor_id;
    for(int32_t i = 0; i < graph->max_nodes;i++){
        graph->nieghbors[i] = _get_node_(i);
        nieghbor_id = _get_nieghbors_(i);
        while(nieghbor_id != 9999){
            vertex = _get_node_(nieghbor_id);
            if(graph->nieghbors[i] -> next == NULL){
                graph->nieghbors[i]->next = vertex;
            }
            else{
                last_vertex -> next = vertex;
            }
    
        last_vertex = vertex;
        nieghbor_id = _get_nieghbors_(i);
        }
    }

    return graph;
}

static void _dfs(Graph *graph, uint32_t v){
    visited[v] = TRUE;
    Node  *vertex;
    printf("The visted vertex is %u - \t ", v);
    for(vertex = graph->nieghbors[v]; vertex != NULL; vertex= vertex -> next){
        if(!visited[vertex -> node_id]){
            _dfs(graph, vertex->node_id);
        }
    }
}

Graph *graph_dfs(Graph *graph, uint32_t vertex){
    for(int i = 0; i < graph->max_nodes ; i++){
        visited[i] = FALSE;
    }
    _dfs(graph, vertex);
    return graph;
}
int main(){
    Graph g = graph_new(4);
    graph_adjacency_list(&g);
    graph_dfs(&g, 0); 
    return 0;
}