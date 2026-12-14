#include "paintsplash.h"

static u32 getAddress1003E410_02399030()
{
    PAINTSPLASH_FUNC(0x02399030, u32);
    return 0x1003E410u;
}

VERIFY(0x02399030, getAddress1003E410_02399030);
