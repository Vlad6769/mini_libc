// SPDX-License-Identifier: BSD-3-Clause

#include <sys/mman.h>
#include <errno.h>
#include <internal/syscall.h>

void *mmap(void *addr, size_t length, int prot, int flags, int fd, off_t offset)
{
	/* TODO: Implement mmap(). */
	long r = syscall(__NR_mmap, addr, length, prot, flags, fd, offset);
	if(r < 0){
		errno = -r;
		return MAP_FAILED;
	}
	return (void *)r;
}

void *mremap(void *old_address, size_t old_size, size_t new_size, int flags)
{
	/* TODO: Implement mremap(). */
	/*long r = syscall(__NR_mremap, old_address, old_size, new_size, flags);
	if(r < 0){
		errno = -r;
		return MAP_FAILED;
	}
	return (void *)r;*/
	return NULL;
}

int munmap(void *addr, size_t length)
{
	/* TODO: Implement munmap(). */
	/*long r = syscall(__NR_munmap, addr, length);
	if(r < 0){
		errno = -r;
		return -1;
	}*/
	return -1;
}
