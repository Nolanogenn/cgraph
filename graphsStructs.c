#include "graphsStructs.h"
#include "trie.h"
#include <string.h>

///// ATTRIBUTES
void initStrArray(struct StrArray *a, size_t initialSize){
	a->array = malloc(initialSize * sizeof(struct StrAttr));
	a->trie = malloc(initialSize * sizeof(struct TrieNode));
	a->used = 0;
	a->size = initialSize;
};
void insertStrArray(struct StrArray *a, struct StrAttr strAttr){
	if (a->used == a->size){
		a->size *= 2;
		a->array = realloc(a->array,a->size * sizeof(struct StrAttr));
	}
	a->array[a->used++] = strAttr;
	insertTrie(a->trie, strAttr.key, a->used);
}

///// NODES
void initNodeArray(NodesArray *a, size_t initialSize){
	a->array = malloc(initialSize * sizeof(Node));
	a->trie = malloc(initialSize * sizeof(struct TrieNode));
	a->used = 0;
	a->size = initialSize;
};
int insertNodeArray(NodesArray *a, Node element){
	if (searchTrie(a->trie, element.id) >= 0){
		return -1;
	}
	if (a->used == a->size){
		a->size *= 2;
		a->array = realloc(a->array,a->size * sizeof(Node));
	}
	a->array[a->used++] = element;
	insertTrie(a->trie, element.id, a->used);
	return 1;
}
void freeNodeArray(NodesArray *a){
	free(a->array);
	a->array = NULL;
	a->used = a->size =0;
}
///// EDGES
void initEdgeArray(EdgesArray *a, size_t initialSize){
	a->array = malloc(initialSize * sizeof(Edge));
	a->trie = malloc(initialSize * sizeof(struct TrieNode));
	a->used = 0;
	a->size = initialSize;
};
void insertEdgeArray(EdgesArray *a, Edge element){
	if (a->used == a->size){
		a->size *= 2;
		a->array = realloc(a->array,a->size * sizeof(Edge));
	}
	a->array[a->used++] = element;
	insertTrie(a->trie, element.id, a->used);
}
void freeEdgeArray(EdgesArray *a){
	free(a->array);
	a->array = NULL;
	a->used = a->size =0;
}
