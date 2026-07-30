#include <stddef.h>
#include "bintree.h"

///*** DO NOT CHANGE ANY FUNCTION DEFINITIONS ***///

// Recall node is defined in the header file
node *root = NULL;

// Insert a new node into the binary tree with node_id and data
node* insert_node(node* old_node, int node_id, int data) {
	node* new_node = (node*)malloc(sizeof(node));
	

	if(new_node == NULL){
		  printf("Memory allocation failed!\n");
		  exit(1);
	}

	new_node->left_node = NULL;
	new_node->right_node = NULL;
	new_node->node_id = node_id;
	new_node->node_data = data;
	
	

	if(node_id < old_node->id){
		old_node->left_node = new_node; 
	}else if(node_id > old_node->id){
		old_node->right_node = new_node; 
	}else{
		exit(1);
	}


	return new_node;
}

// Find the node with node_id, and return its data
int find_node_data(int node_id) {
		
}

///***** OPTIONAL: Challenge yourself w/ deletion if you want ***///
/*//Find and remove a node in the binary tree with node_id. 
//Children nodes are fixed appropriately.
void remove_node(int node_id) {
	
}
*/
