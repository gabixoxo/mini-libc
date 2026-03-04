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
	void *adr = mmap(NULL, size, PROT_WRITE | PROT_READ, MAP_ANONYMOUS | MAP_PRIVATE, 0, 0);

	if(adr) {
		mem_list_add(adr, size);
	} else {
		adr = NULL;
	}

	return adr;
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */
	size_t total = nmemb * size;
	void *adr = mmap(NULL, total, PROT_WRITE | PROT_READ, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);

	if (adr != MAP_FAILED) {
		memset(adr, 0, total);
		mem_list_add(adr, total);
	} else {
		adr = NULL;
	}

	return adr;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	struct mem_list *start = mem_list_find(ptr);

	if (start == NULL)
		exit(0);

	void * adr = ptr;
	int size = start->len;
	mem_list_del(ptr);
	munmap(adr, size);
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */
	unsigned int old = mem_list_find(ptr)->len;
	void *new = mremap(ptr, old, size, MREMAP_MAYMOVE);

	return new;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	return realloc(ptr, nmemb * size);
}
