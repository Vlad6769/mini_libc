struct timespec {
    long tv_sec;  // Secunde
    long tv_nsec;   // Nanosecunde
};

int nanosleep(const struct timespec *, struct timespec *);
