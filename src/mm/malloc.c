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

	void *r = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);
	if(r == MAP_FAILED){
		return NULL;
	}
	mem_list_add(r, size);
	return (void *)r;
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */

	size_t tot_size = nmemb * size;
	void * r = mmap(NULL, tot_size, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);
	return r;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	if(ptr == NULL) return;
	struct mem_list *P = mem_list_find(ptr);
	if(P->len != 0){
		munmap(P->start, P->len);
	}
	mem_list_del(P->start);
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */

	void *r = mmap(ptr, size, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);
	return r;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */

	size_t total = nmemb * size;
	void *r = mmap(ptr, total, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);
	return r;
}
