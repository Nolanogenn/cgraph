#include "trie.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

struct TrieNode *createNode() {
	struct TrieNode *node = (struct TrieNode *)malloc(sizeof(struct TrieNode));
	node->isEnd = false;
	node->index = -1;
	for (int i= 0; i<26; i++){
		node->children[i] = NULL;
	}
	return node;
};

void insertTrie(struct TrieNode *root, const char *key, int numElems){
	struct TrieNode *current = root;
	for (int i=0; i<strlen(key); i++){
		int index = key[i] - 'a';
		if (current->children[index] == NULL){
			current->children[index] = createNode();
		}
		current = current->children[index];
	}
	current->isEnd = true;
	current->index = numElems++;
};

bool isempty(struct TrieNode *root){
	for (int i=0;i<26;i++){
		if (root->children[i] != NULL){
			return false;
		}
	}
	return true;
};

int searchTrie(struct TrieNode *root, const char *key){
	struct TrieNode *current = root;
	for (int i=0;i<strlen(key);i++){
		int index = key[i] - 'a';
		if (current->children[index] == NULL){
			return -1;
		}
		current = current->children[index];
	}
	if (current == NULL || !current->isEnd){
		return -1;
	}
	return current->index;
};

struct TrieNode *deletehelper(struct TrieNode *root, const char *key, int depth){
	if (root == NULL){
		return NULL;
	}
	if (depth== strlen(key)){
		if (root->isEnd){
			root->isEnd = false;
		}
		if (isempty(root)){
			free(root);
			root = NULL;
		}
		return root;
	}
	int index = key[depth] -'a';
	root->children[index]  = deletehelper(root->children[index],key,depth+1);
	if (isempty(root) && !root->isEnd){
		free(root);
		root = NULL;
	}
	return root;
};

void deletekey(struct TrieNode *root, const char *key){
	deletehelper(root,key,0);
};
