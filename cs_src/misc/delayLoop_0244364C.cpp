#include "paintsplash.h"

static void delayLoop_0244364C()
{
    PAINTSPLASH_FUNC(0x0244364C, void);
    u32 count = 2;
    while (count != 0) {
        --count;
    }
}

VERIFY(0x0244364C, delayLoop_0244364C);
