#ifndef TRIE_H
#define TRIE_H

#include <stdlib.h>
#include <stdbool.h>

struct TrieNode {
	struct TrieNode *children[26];
	bool isEnd;
	int index;
};

struct TrieNode *createNode();
void insertTrie(struct TrieNode *root, const char *key, int numElem);
int searchTrie(struct TrieNode *root, const char *key);

struct TrieNode *deletehelper(struct TrieNode *root, const char *key, int depth);
void deletekey(struct TrieNode *root, const char *key);


#endif
