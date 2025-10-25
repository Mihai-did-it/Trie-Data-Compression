#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

#include "io.h"
#include "endian.h"
#include <stdbool.h>
#include <string.h>

#include <unistd.h>
#include <sys/stat.h>
#include <sys/types.h>



int read_bytes(int infile, uint8_t *buf, int to_read) {

    //ok so to_read is how many total bytes i need to read.
    
    //when calling read() it will return the number of bytes it read
    //if returns 0 then there is no more data to read.
    
    int reading = 0;
    int total = 0;
    
    reading = read(infile, buf, to_read); //first read 
    
    if(reading == 0){
    
      return total;
    }
    
    if(reading == to_read){
      return reading;
    }
    
    if(reading != to_read){
      
      total +=reading;
      reading =0;
      
      while(total<to_read){
      
        reading = read(infile, buf + total, to_read - total);
        
        //now check if the read is over (=0)
        if(reading == 0){
        
          break;
          //break;
        }
        total+=reading;
      }
      return total;
    
    }
}

int write_bytes(int outfile, uint8_t *buf, int to_write) {

    //same as read but for the write() function

    int writing = 0;
    int total = 0;

    writing = write(outfile, buf, to_write);

    if (writing == 0) {
        return total;
    }

    if (writing == to_write) {
        return writing;
    }

    if (writing != to_write) {

        total += writing;
        writing = 0;

        while (total < to_write) {

            writing = write(outfile, buf + total, to_write - total);

            if (writing == 0) {
                break;
            }

            total += writing;
        }
        return total;
    }
}


void read_header(int infile, FileHeader *header) {
    
    read_bytes(infile, header, sizeof(FileHeader));

    if (!little_endian()) { //checking the endianness
        header->magic = swap32(header->magic);
        header->protection = swap16(header->protection);
    }

    if (header->magic == MAGIC) {
        break;
    }
    else{
    
      printf("magic number invalid");
      return;
    
    }
    
}

void write_header(int outfile, FileHeader *header) {

    if (!little_endian()) { //checking the endianness here
        header->magic = swap32(header->magic);
        header->protection = swap16(header->protection);
    }

    write(outfile, header, sizeof(FileHeader));
    
}
















