#include "graphsStructs.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int main(){
	Node n1 = {"aaaaaa"};
	Node n2 = {"aaaaab"};
	Node n3 = {"aaaaac"};
	Node n4 = {"aaaaad"};
	Node n5 = {"aaaaab"};
	Node ns[5] = {n1,n2,n3,n4,n5};
	NodesArray a;
	initNodeArray(&a, 1);
	for (int i=0; i<6; i++){
		int res = insertNodeArray(&a, ns[i]);
		printf("%d | %d | %s\n", i, res, ns[i].id);
	}
	return 0;
}
