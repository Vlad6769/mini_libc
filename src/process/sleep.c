// SPDX-License-Identifier: BSD-3-Clause

#include <time.h>
#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>
#include <unistd.h>

unsigned int sleep(unsigned int sec)
{
    struct timespec init, final;
    init.tv_sec = sec;
    init.tv_nsec = 0;
    final.tv_sec = 0;
    final.tv_nsec = 0;
    int rez = nanosleep(&init, &final);
    init = final;
    while (rez == -1){
        rez = nanosleep(&init, &final);
        init = final;
    }
    return 0;
}
