

#include "CircularBuffer.h"

void BufInit(buffer_t *buf){ //initialize buffer parameters
    buf->bufcap      = sizeof(buf->bufArr); // 16
    buf->numElements = 0;
    buf->pWriteHead  = buf->bufArr;        // &buf->bufArr[0]
    buf->pReadHead   = buf->bufArr;
}

void BufWrite (char in, buffer_t *buf){
	*(buf->pWriteHead) = in; //write character to address pointed by write pointer

    if(buf->numElements < buf->bufcap) buf->numElements++;
    //increment element counter as long as max capacity is not reached

    buf->pWriteHead++; //increment write pointer

    if(buf->pWriteHead >= buf->bufArr + buf->bufcap) buf->pWriteHead = buf->bufArr;
    //write pointer wraparound to beginning if it reaches the end
}


void BufRead (buffer_t *buf){
        if(buf->numElements == 0) { //case for if buffer is empty
                printf("empty\n"); //change as needed
        return;
        }

    char outData = *(buf->pReadHead);
    printf("%c \n", outData); //placeholder, swap for Data Tx as needed

    buf->pReadHead++; //advance read pointer
    if(buf->pReadHead >= buf->bufArr + buf->bufcap) buf->pReadHead = buf->bufArr;
    //read pointer wraparound if it reaches the end

    buf->numElements--;//decrement buffer element counter
}


void BufTest() {
buffer_t bufInstance1;
BufInit(&bufInstance1);

char *stringTest = "Sample";

  for (size_t i = 0; i < strlen(stringTest); i++) {
      BufWrite(stringTest[i], &bufInstance1);
      BufRead(&bufInstance1);
  }
}

