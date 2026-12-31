#include <stdio.h>
#define ALLOCSIZE 10000 // Size of available space

static char allocbuf[ALLOCSIZE]; // Storage for alloc
static char *allocp = allocbuf;  // Next free position

char *alloc(int n);

void afree(char *p);

int main() {
  char *p1, *p2, *p3, *p4;

  // Test 1: first allocation
  p1 = alloc(50);
  if (p1 == allocbuf) {
    printf("PASS Test 1: p1 is at offset %ld\n", p1 - allocbuf);
  } else {
    printf("FAIL Test\n");
  }

  // Test 2: second allocation
  p2 = alloc(100);
  if (p2 == p1 + 50) {
    printf("PASS Test 2: p2 is at offset %ld\n", p2 - p1);
  } else {
    printf("FAIL Test 2\n");
  }

  // Test 3: exceeding the boundary
  p3 = alloc(15000);
  if (p3 == 0) {
    printf("PASS Test 3: Allocation rejected (returned 0)\n");
  } else {
    printf("FAIL Test 3\n");
  }

  // Test 4: free and reallocate
  afree(p2);

  p4 = alloc(20);
  if (p4 == p2) {
    printf("PASS Test 4: p4 is the exact address as p2 (offset %ld)\n",
           p4 - allocbuf);
  } else {
    printf("FAIL TEST 4\n");
  }

  return 0;
}

// Return pointer to n characters
char *alloc(int n) {
  if (allocbuf + ALLOCSIZE - allocp >= n) {
    allocp += n;
    return allocp - n;
  } else
    return 0;
}

// Free storage pointed to by p
void afree(char *p) {
  if (p >= allocbuf && p < allocbuf + ALLOCSIZE)
    allocp = p;
}
