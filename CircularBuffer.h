
#ifndef ETC_CIRCULARBUFFER_H_
#define ETC_CIRCULARBUFFER_H_

typedef struct {
char bufArr[16];
int bufcap;
int numElements;
char *pWriteHead;
char *pReadHead;
} buffer_t;

void BufInit (buffer_t *buf);
void BufWrite (char in, buffer_t *buf);
void BufRead (buffer_t *buf);
void BufTest();

#endif /* ETC_CIRCULARBUFFER_H_ */
