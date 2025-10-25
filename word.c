#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

#include "word.h"
#include <stdbool.h>
#include <string.h>


#include <unistd.h>
#include <sys/stat.h>
#include <sys/types.h>


/* ALREADY IN .h

typedef struct Word {
    uint8_t *syms;
    uint32_t len;
} Word;

typedef Word * WordTable;


*/



Word *word_create(uint8_t *syms, uint32_t len) {

    Word *my_word = calloc(1,sizeof(Word));
    my_word->len = len;
    
    
    my_word-> syms = calloc( len , sizeof(uint8_t)); //syms array made here
    
    
    int count = 0;
    while (count < len) {
  
        my_word->syms[count] = syms[count]; //copying the array into my_word->syms
        count++;
    }
    
    
    if (my_word->syms == NULL) {
      return NULL;
    }
    else{
      return my_word;
    }
    
}


Word *word_append_sym(Word *w, uint8_t sym) {

    //first check if the word passed in is null
    //if it is, allocate memory for it and just return the single symbol
    if (w == NULL) {
        
        Word *appended_word = calloc(1, sizeof(Word));
        appended_word->syms = calloc(1, sizeof(uint8_t));
        
        appended_word->len = 1; //only one symbol being added 
        appended_word->syms[0] = sym;
        
        return appended_word;//returning word after appending
        
    } 
    
   
    

    Word *appended_word = calloc(1, sizeof(Word)); //allocating space for the newly (appended) word
    appended_word->len = w->len + 1; //setting len for the appended_word i just made 


    appended_word->syms = calloc(appended_word->len, sizeof(uint8_t)); //len doesnt need to be +1 because i updated it above
    
    int counter = 0;
    
    while (counter < w->len) { //this loop will fill the appended_word with the *w words symbols. NOT adding the new symbol here
    
        appended_word->syms[counter] = w->syms[counter]; 
        
        counter++;
    }
    
    
    appended_word->syms[w->len] = sym; //this is the appended symbol here
    
    return appended_word;

}





