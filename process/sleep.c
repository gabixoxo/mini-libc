#include <internal/types.h>
#include <unistd.h>
#include <internal/syscall.h>
#include <fcntl.h>
#include <errno.h>
#include <sys/types.h>
#include <time.h>

unsigned int sleep(unsigned int seconds)
{
	struct timespec req = { .tv_sec = seconds, .tv_nsec = 0 };
	struct timespec rem;

	while (nanosleep(&req, &rem) == -1 && errno == EINTR) {
		req = rem;
	}

	return req.tv_sec;
}
