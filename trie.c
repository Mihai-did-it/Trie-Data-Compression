#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

#include "trie.h"
#include <stdbool.h>
#include <string.h>


#include <unistd.h>
#include <sys/stat.h>
#include <sys/types.h>




struct TrieNode { //trienode struct (MIGHT NOT NEED BECAUSE IN .h)

    TrieNode *children[ALPHABET];
    uint16_t code;
    
};



TrieNode *trie_node_create(uint16_t index) {

    TrieNode *my_trie = calloc(1, sizeof(TrieNode)); //allocating space here MIGHT NEED TO USE CALLOC
    my_trie->code = index;
    
    int my_counter = 0;
    while (my_counter < ALPHABET) {     //this will loop through the children (making sure each of the children node pointers are NULL)
    
        my_trie->children[my_counter] = NULL; //children pointers null here
        my_counter++;
    }
    
    return my_trie;
}





void trie_node_delete(TrieNode *n) {      //    MIGHT BE WRONG

    int counter = 0;
    
    while (counter < ALPHABET) {
    
        if (n->children[counter] != NULL) {
        
            trie_delete(n->children[counter]);
        }
        
        counter++;
    }
    
    free(n);
    
}


TrieNode *trie_create(void) {


    TrieNode *trie_root = trie_node_create(EMPTY_CODE); //making the root
    return trie_root; //returning root
    
    
}



void trie_reset(TrieNode *root) {

    int counter = 0;
    
    while (counter < ALPHABET) {
    
        trie_delete(root->children[counter]); // deleting the children
        root->children[counter] = NULL; // setting each child to null here
        
        
        counter++;
    }
    
}



void trie_delete(TrieNode *n) {

    int counter = 0;
    while (counter < ALPHABET) {
    
        if (n->children[counter] != NULL) {
        
            trie_node_delete(n->children[counter]);
            n->children[counter] = NULL;
        }
        counter++;
    }
    trie_node_delete(n);
    n = NULL;
}




TrieNode *trie_step(TrieNode *n, uint8_t sym) {

    if (n->children[sym] == NULL) {
        return NULL; //if sym doesnt exist then return NULL
    } 
    else 
    {
        return n->children[sym]; //else return pointer to the sym
    }
}





