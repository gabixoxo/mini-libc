#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>
#include <string.h>

int puts(const char *ptr)
{
	ssize_t bytes_written = syscall(__NR_write, 1, ptr, strlen(ptr) + 1);
	if (bytes_written < 0) {
		errno = -bytes_written;
		return -1;
	}

	bytes_written = syscall(__NR_write, 1, "\n", 1);
	if (bytes_written < 0) {
		errno = -bytes_written;
		return -1;
	}

	return 0;
}
