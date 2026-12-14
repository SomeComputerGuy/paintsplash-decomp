#include "paintsplash.h"

static u32 getAddr1009002C_02616914()
{
    PAINTSPLASH_FUNC(0x02616914, u32);
    return 0x1009002Cu;
}

VERIFY(0x02616914, getAddr1009002C_02616914);
