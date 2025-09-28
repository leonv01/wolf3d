#ifndef ALLOC_H
#define ALLOC_H

#define farmalloc(size) malloc(size)
#define farfree(ptr)    free(ptr)

#endif // ALLOC_H