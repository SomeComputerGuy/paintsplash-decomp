#include "paintsplash.h"

static u32 call022B5B08PlusOne_022B5B2C(u8* self)
{
    PAINTSPLASH_FUNC(0x022B5B2C, u32, self);
    return gabi::call<u32>(0x022B5B08, self) + 1;
}

VERIFY(0x022B5B2C, call022B5B08PlusOne_022B5B2C);
