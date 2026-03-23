#ifndef GRAPH_H
#define GRAPH_H

#include <stdlib.h>
#include "trie.h"

struct StrAttr {
	char key[20];
	char value[20];
};
struct StrArray {
	struct StrAttr *array;
	struct TrieNode *trie;
	size_t used;
	size_t size;
};
void initStrArray(struct StrArray *a, size_t initialSize);

//// NODES
typedef struct{
	char id[20];
	struct TrieNode *attributes;
}Node;
typedef struct{
	Node *array;
	struct TrieNode *trie;
	size_t used;
	size_t size;	
}NodesArray;
void initNodeArray(NodesArray *a, size_t initialSize);
int insertNodeArray(NodesArray *a, Node element);
void freeNodeArray(NodesArray *a);

////EDGES
typedef struct{
	char id[20];
	Node *source;
	Node *target;
}Edge;
typedef struct{
	Edge *array;
	struct TrieNode *trie;
	size_t used;
	size_t size;
}EdgesArray;
void initEdgeArray(EdgesArray *a, size_t initialSize);
void insertEdgeArray(EdgesArray *a, Edge element);
void freeEdgeArray(EdgesArray *a);

#endif
