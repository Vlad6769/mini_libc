// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>

void *malloc(size_t size)
{
	/* TODO: Implement malloc(). */
	//void * r = NULL;

	long r = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);
	if(r < 0){
		return NULL;
	}
	return (void *)r;
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */
	//void * r = NULL;

	size_t tot_size = nmemb * size;
	void * r = mmap(NULL, tot_size, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);
	return r;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	/*if(ptr == NULL) return;
	void * r = NULL;

	void * real = (char *) ptr - sizeof(size_t);
	size_t size = *(size_t *) real;
	munmap(ptr, size);*/
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */
	//void * r = NULL;

	void *r = mmap(ptr, size, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);
	return r;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	//void * r = NULL;

	size_t total = nmemb * size;
	void *r = mmap(ptr, total, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);
	return r;
}
