#include "paintsplash.h"

static u8* addressOfField0x24_0236A494(u8* self)
{
    PAINTSPLASH_FUNC(0x0236A494, u8*, self);
    return self + 0x24;
}

VERIFY(0x0236A494, addressOfField0x24_0236A494);
