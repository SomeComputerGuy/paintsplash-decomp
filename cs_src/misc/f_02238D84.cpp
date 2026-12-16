#include "paintsplash.h"

static u32 isRegistered02238D84(u8* self)
{
    PAINTSPLASH_FUNC(0x02238D84, u32, self);
    return gabi::call<u32>(0x02414A40, self + 0x88) != 0;
}

VERIFY(0x02238D84, isRegistered02238D84);
