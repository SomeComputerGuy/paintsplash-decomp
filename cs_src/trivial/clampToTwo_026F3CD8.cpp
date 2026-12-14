#include "paintsplash.h"

static u32 clampToTwo_026F3CD8(u32 value)
{
    PAINTSPLASH_FUNC(0x026F3CD8, u32, value);
    return value == 0 ? 0 : value == 1 ? 1 : 2;
}

VERIFY(0x026F3CD8, clampToTwo_026F3CD8);
