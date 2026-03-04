#ifndef _UTILH
#define _UTILH

#define _DIE(...)                                 \
    fprintf(__VA_ARGS__);                         \
    exit(EXIT_FAILURE);                           \

#endif
