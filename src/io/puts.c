// SPDX-License-Identifier: BSD-3-Clause

//#include "stdio.h"
#include <unistd.h>
#include <string.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

// NOLINTNEXTLINE(build/include_what_you_use)
int puts(const char *string)
{
	/* TODO: Implement puts(). */
    write(1, string, strlen(string));
    write(1, "\n", 1);
	return 1;
}
