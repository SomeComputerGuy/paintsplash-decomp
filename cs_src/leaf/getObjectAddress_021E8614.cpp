#include "paintsplash.h"

static u32 getObjectAddress_021E8614()
{
    PAINTSPLASH_FUNC(0x021E8614, u32);
    return 0x10022008u;
}

VERIFY(0x021E8614, getObjectAddress_021E8614);
